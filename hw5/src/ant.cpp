#include <array>
#include "ant.hpp"
#include "world.hpp"
#include "newposcandidate.hpp"

using namespace std;

Ant::Ant(World &world, int x, int y)
  : Organism(world, x, y), starvation(-1)
{
}

OrganismType Ant::getType()
{
    return OrganismType::ANT;
}

NewPosCandidate Ant::getNewPositionCandidate()
{
    static const array<pair<int,int>,8> dirs = {{
        {-1,-1},{-1,0},{-1,1},{0,-1},{0,1},{1,-1},{1,0},{1,1}
    }};
    auto &rng = world.getRng();
    int i = rng() % dirs.size();
    int dx = dirs[i].first, dy = dirs[i].second;
    bool bounced = false;

    if (x + dx < 0 || x + dx >= world.getWidth()) {
        dx = -dx; bounced = true;
    }
    if (y + dy < 0 || y + dy >= world.getHeight()) {
        dy = -dy; bounced = true;
    }

    return NewPosCandidate(x+dx, y+dy, bounced);
}

int Ant::getStarvation() const
{
    return starvation;
}
