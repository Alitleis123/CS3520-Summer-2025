#include <array>
#include <random>
#include "ant.hpp"
#include "world.hpp"
#include "newposcandidate.hpp"

using namespace std;

Ant::Ant(World &world, int x, int y)
    : Organism(world, x, y), starvation(-1)  // Initialize starvation counter
{
}

OrganismType Ant::getType()
{
    return OrganismType::ANT;
}

NewPosCandidate Ant::getNewPositionCandidate()
{
    // Define 8 neighboring offsets
    static const array<pair<int,int>,8> directions = {{
        {-1,-1}, {-1,0}, {-1,1},
        { 0,-1},          { 0,1},
        { 1,-1}, { 1,0},  { 1,1}
    }};

    auto &rng = world.getGen();
    size_t choice = rng() % directions.size();  // Random index via RNG
    int dx = directions[choice].first;
    int dy = directions[choice].second;

    int candidateX = x + dx;
    int candidateY = y + dy;
    bool bounced = false;

    // Bounce off horizontal edges
    if (candidateX < 0 || candidateX >= world.getWidth()) {
        dx = -dx;
        bounced = true;
    }
    // Bounce off vertical edges
    if (candidateY < 0 || candidateY >= world.getHeight()) {
        dy = -dy;
        bounced = true;
    }

    // Return new position and bounce flag
    return NewPosCandidate(x + dx, y + dy, bounced);
}

int Ant::getStarvation()
{
    return starvation;
}
