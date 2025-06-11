#include <random>
#include <algorithm>
#include <array>
#include <vector>

#include "queenant.hpp"
#include "world.hpp"
#include "workerant.hpp"
#include "maleant.hpp"
#include "newposcandidate.hpp"

using namespace std;

QueenAnt::QueenAnt(World &world, int x, int y)
    : Ant(world, x, y)
{
    // 10% chance of asexual (cataglyphis)
    cataglyphis = (uniform_real_distribution<double>(0.0,1.0)(world.getGen()) < 0.1);
    if (cataglyphis) {
        matingCooldown = -1;
        broodTime     = 25;
        idleCycles    = -1;
    } else {
        matingCooldown = 25;
        broodTime      = -1;
        idleCycles     = 60;
    }
}

char QueenAnt::charRepresentation()
{
    return 'Q';
}

void QueenAnt::step()
{
    // If brooding, just count down
    if (broodTime > 0) {
        --broodTime;
        return;
    }

    // Time to spawn brood
    if (broodTime == 0) {
        // Combine inner and outer neighborhoods
        static const array<pair<int,int>,8> inner = {{
            {-1,-1},{-1,0},{-1,1},{0,-1},{0,1},{1,-1},{1,0},{1,1}
        }};
        static const array<pair<int,int>,16> outer = {{
            {-2,-2},{-2,-1},{-2,0},{-2,1},{-2,2},
            {-1,-2},{-1,2},{0,-2},{0,2},{1,-2},{1,2},
            {2,-2},{2,-1},{2,0},{2,1},{2,2}
        }};
        vector<pair<int,int>> positions;
        positions.insert(positions.end(), inner.begin(), inner.end());
        positions.insert(positions.end(), outer.begin(), outer.end());
        shuffle(positions.begin(), positions.end(), world.getGen());

        // Determine ratios
        double femaleRatio = uniform_real_distribution<double>(0.6,0.8)(world.getGen());
        double queenChance = uniform_real_distribution<double>(0.0,0.05)(world.getGen());

        int spawned = 0;
        for (auto &off : positions) {
            if (spawned >= 10) break;
            int nx = x + off.first;
            int ny = y + off.second;
            if (nx<0 || nx>=world.getWidth() || ny<0 || ny>=world.getHeight() || !world.isEmpty(nx,ny))
                continue;
            double r = uniform_real_distribution<double>(0.0,1.0)(world.getGen());
            if (r < queenChance)
                world.spawnAt<QueenAnt>(nx, ny);
            else if (r < femaleRatio)
                world.spawnAt<WorkerAnt>(nx, ny);
            else
                world.spawnAt<MaleAnt>(nx, ny);
            ++spawned;
        }

        // Reset timers
        broodTime     = cataglyphis ? 25 : -1;
        matingCooldown = cataglyphis ? -1 : 25;
        idleCycles     = cataglyphis ? -1 : 60;
        return;
    }

    // Count mating cooldown and idle cycles
    if (matingCooldown > 0) --matingCooldown;
    if (idleCycles > 0) --idleCycles;

    // If idle too long, die
    if (idleCycles == 0) {
        world.removeEntity(x, y);
        return;
    }

    // Look for adjacent male to mate
    if (matingCooldown == 0 && broodTime < 0) {
        static const array<pair<int,int>,8> neighbors = {{
            {-1,-1},{-1,0},{-1,1},{0,-1},{0,1},{1,-1},{1,0},{1,1}
        }};
        for (auto &off : neighbors) {
            int nx = x + off.first, ny = y + off.second;
            if (nx<0||nx>=world.getWidth()||ny<0||ny>=world.getHeight()) continue;
            auto ent = world.getEntity(nx, ny);
            if (ent && ent->getType()==OrganismType::ANT && ent->charRepresentation()=='o') {
                matingCooldown = 50;
                broodTime      = 25;
                idleCycles     = 85; // 60+25
                return;
            }
        }
    }

    // Otherwise, move randomly
    auto nextPos = getNewPositionCandidate();
    if (world.isEmpty(nextPos.getX(), nextPos.getY()) ||
        (nextPos.getBounced() && nextPos.getX()==x && nextPos.getY()==y)) {
        world.moveEntity(x, y, nextPos.getX(), nextPos.getY());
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
