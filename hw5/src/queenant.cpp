#include <random>
#include <algorithm>
#include <array>
#include <vector>

#include "queenant.hpp"
#include "world.hpp"
#include "maleant.hpp"
#include "workerant.hpp"

using namespace std;

QueenAnt::QueenAnt(World &world, int x, int y, bool isCataglyphis)
    : Ant(world, x, y), cataglyphis(isCataglyphis)
{
    if (cataglyphis) {
        matingCooldown = -1;
        broodTime = 25;
        idleCycles = -1;
    } else {
        matingCooldown = 25;
        broodTime = -1;
        idleCycles = 60;
    }
}

char QueenAnt::charRepresentation()
{
    return 'Q';
}

void QueenAnt::step()
{
    // Brooding
    if (broodTime>0) { --broodTime; return; }

    // Spawn brood
    if (broodTime==0) {
        static const array<pair<int,int>,8> inner = {{ {-1,-1},{-1,0},{-1,1},{0,-1},{0,1},{1,-1},{1,0},{1,1} }};
        static const array<pair<int,int>,16> outer = {{
          {-2,-2},{-2,-1},{-2,0},{-2,1},{-2,2},
          {-1,-2},{-1,2},{0,-2},{0,2},{1,-2},{1,2},
          {2,-2},{2,-1},{2,0},{2,1},{2,2}
        }};
        vector<pair<int,int>> pos;
        pos.insert(pos.end(),inner.begin(),inner.end());
        pos.insert(pos.end(),outer.begin(),outer.end());
        shuffle(pos.begin(),pos.end(),world.getRng());

        double femaleRatio = uniform_real_distribution<double>(0.6,0.8)(world.getRng());
        double queenChance = uniform_real_distribution<double>(0,0.05)(world.getRng());
        int spawned=0;

        for (auto &o:pos) {
            if (spawned>=10) break;
            int nx=xPos+o.first, ny=yPos+o.second;
            if (nx<0||nx>=world.getWidth()||ny<0||ny>=world.getHeight()||!world.isEmpty(nx,ny))
                continue;
            double r = uniform_real_distribution<double>(0,1)(world.getRng());
            if (r<queenChance)      world.spawnAt<QueenAnt>(nx,ny);
            else if (r<femaleRatio) world.spawnAt<WorkerAnt>(nx,ny);
            else                    world.spawnAt<MaleAnt>(nx,ny);
            ++spawned;
        }
        broodTime      = cataglyphis?25:-1;
        matingCooldown = cataglyphis?-1:25;
        idleCycles     = cataglyphis?-1:60;
        return;
    }

    // Cooldowns
    if (matingCooldown>0) --matingCooldown;
    if (idleCycles>0)     --idleCycles;
    if (idleCycles==0)    { world.removeEntity(xPos,yPos); return; }

    // Attempt to mate
    if (matingCooldown==0 && broodTime<0) {
        static const array<pair<int,int>,8> neigh = {{ {-1,-1},{-1,0},{-1,1},{0,-1},{0,1},{1,-1},{1,0},{1,1} }};
        for (auto &o:neigh) {
            int nx=xPos+o.first, ny=yPos+o.second;
            if (nx<0||nx>=world.getWidth()||ny<0||ny>=world.getHeight()) continue;
            auto ent = world.getEntity(nx,ny);
            if (ent && ent->charRepresentation()=='o') {
                matingCooldown=50; broodTime=25; idleCycles=85;
                return;
            }
        }
    }

    // Move
    auto nxt = getNewPositionCandidate();
    if (world.isEmpty(nxt.getX(),nxt.getY()) ||
       (nxt.didBounce()&&nxt.getX()==xPos&&nxt.getY()==yPos))
    {
        world.moveEntity(xPos,yPos,nxt.getX(),nxt.getY());
    }
}

AntType QueenAnt::getAntType()
{
    return AntType::QUEEN;
}

int QueenAnt::getIdleCycles() const
{
    return idleCycles;
}

bool QueenAnt::isCataglyphis() const
{
    return cataglyphis;
}
