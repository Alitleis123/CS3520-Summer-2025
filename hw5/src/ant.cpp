#include <array>
#include "ant.hpp"
#include "world.hpp"
#include "newposcandidate.hpp"

using namespace std;

Ant::Ant(World &world, int x, int y)
    : Organism(world, x, y)
    , starvation(-1)    // initialize starvation counter
{
}

OrganismType Ant::getType()
{
    return OrganismType::ANT;
}

NewPosCandidate Ant::getNewPositionCandidate()
{
    // 8 possible movement offsets
    static const array<pair<int,int>,8> dirs = {{
        {-1,-1}, {-1, 0}, {-1, 1},
        { 0,-1},          { 0, 1},
        { 1,-1}, { 1, 0}, { 1, 1}
    }};

    auto &rng = world.getRng();
    int idx = rng() % dirs.size();
    int dx = dirs[idx].first;
    int dy = dirs[idx].second;
    bool bounced = false;

    // Bounce horizontally off left/right walls
    if (xPos + dx < 0 || xPos + dx >= world.getWidth()) {
        dx = -dx;
        bounced = true;
    }
    // Bounce vertically off top/bottom walls
    if (yPos + dy < 0 || yPos + dy >= world.getHeight()) {
        dy = -dy;
        bounced = true;
    }

    return NewPosCandidate(xPos + dx, yPos + dy, bounced);
}

int Ant::getStarvation() const
{
    return starvation;
}
