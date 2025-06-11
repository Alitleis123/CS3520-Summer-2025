#include <random>
#include <algorithm>
#include <array>
#include "doodlebug.hpp"
#include "world.hpp"
#include "newposcandidate.hpp"

using namespace std;

DoodleBug::DoodleBug(World &world, int x, int y)
  : Organism(world, x, y),
    direction(world.getRng()()%8),
    starvation(15),
    breedTime(16)
{
}

OrganismType DoodleBug::getType()  { return OrganismType::DOODLEBUG; }
char DoodleBug::charRepresentation() { return 'X'; }

void DoodleBug::step()
{
    // Hunt phase
    int dir = direction;
    bool ate = false;
    NewPosCandidate prey(0,0,false);
    for (int i=0;i<8;i++) {
        auto cand = getNewPositionCandidate(dir);
        if (!world.isEmpty(cand.getX(), cand.getY()) &&
            world.getEntity(cand.getX(),cand.getY())->getType()==OrganismType::ANT)
        {
            prey = cand; ate=true; break;
        }
        dir=(dir+1)%8;
    }

    if (ate) {
        world.removeEntity(prey.getX(),prey.getY());
        world.moveEntity(xPos,yPos,prey.getX(),prey.getY());
        starvation=15;
    } else {
        if (--starvation<=0) { world.removeEntity(xPos,yPos); return; }
        if (uniform_int_distribution<int>(0,1)(world.getRng())) direction=(direction+1)%8;
        auto mov = getNewPositionCandidate(direction);
        if (world.isEmpty(mov.getX(),mov.getY()) ||
            (mov.didBounce() && mov.getX()==xPos && mov.getY()==yPos))
        {
            world.moveEntity(xPos,yPos,mov.getX(),mov.getY());
        }
    }

    // Breed phase
    if (--breedTime <= 0) {
        static const array<pair<int,int>,16> off = {{
          {-2,-2},{-2,0},{-2,2},{0,-2},{0,2},{2,-2},{2,0},{2,2},
          {-1,-2},{-1,2},{1,-2},{1,2},{-2,-1},{-2,1},{2,-1},{2,1}
        }};
        auto pos=off; shuffle(pos.begin(),pos.end(),world.getRng());
        int c=0;
        for (auto &o:pos) {
          if (c==2) break;
          int nx=xPos+o.first, ny=yPos+o.second;
          if (nx>=0 && nx<world.getWidth() && ny>=0 && ny<world.getHeight() && world.isEmpty(nx,ny)) {
            world.spawnAt<DoodleBug>(nx,ny);
            ++c;
          }
        }
        breedTime=10;
    }
}

NewPosCandidate DoodleBug::getNewPositionCandidate(int dir)
{
    static const array<pair<int,int>,8> mv = {{
      {-1,-1},{0,-1},{1,-1},{1,0},{1,1},{0,1},{-1,1},{-1,0}
    }};
    int dx=mv[dir].first, dy=mv[dir].second;
    bool bounced=false;
    if (xPos+dx<0||xPos+dx>=world.getWidth())  { dx=-dx; bounced=true; }
    if (yPos+dy<0||yPos+dy>=world.getHeight()) { dy=-dy; bounced=true; }
    return NewPosCandidate(xPos+dx,yPos+dy,bounced);
}

int DoodleBug::getStarvation() const
{
    return starvation;
}
