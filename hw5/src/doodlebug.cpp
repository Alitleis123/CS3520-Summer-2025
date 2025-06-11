#include <random>
#include <algorithm>
#include <array>
#include "doodlebug.hpp"
#include "world.hpp"
#include "newposcandidate.hpp"

using namespace std;

DoodleBug::DoodleBug(World &world, int x, int y)
    : Organism(world, x, y),
      direction(world.getGen()() % 8),
      starvation(15),
      breedTime(16)
{
}

OrganismType DoodleBug::getType()
{
    return OrganismType::DOODLEBUG;
}

char DoodleBug::charRepresentation()
{
    return 'X';
}

void DoodleBug::step()
{
    // Attempt to find and eat adjacent ant
    int searchDir = direction;
    NewPosCandidate target(0, 0, false);
    bool ate = false;
    for (int i = 0; i < 8; ++i) {
        auto candidate = getNewPositionCandidate(searchDir);
        if (!world.isEmpty(candidate.getX(), candidate.getY()) &&
            world.getEntity(candidate.getX(), candidate.getY())->getType() == OrganismType::ANT) {
            target = candidate;
            ate = true;
            break;
        }
        searchDir = (searchDir + 1) % 8;
    }

    if (ate) {
        world.removeEntity(target.getX(), target.getY());
        world.moveEntity(x, y, target.getX(), target.getY());
        starvation = 15;
    } else {
        // Move or change direction if no prey
        --starvation;
        if (uniform_int_distribution<int>(0, 1)(world.getGen())) {
            direction = (direction + 1) % 8;
        }
        auto moveTo = getNewPositionCandidate(direction);
        if (world.isEmpty(moveTo.getX(), moveTo.getY()) ||
            (moveTo.getBounced() && moveTo.getX() == x && moveTo.getY() == y)) {
            world.moveEntity(x, y, moveTo.getX(), moveTo.getY());
        }
    }

    if (starvation <= 0) {
        world.removeEntity(x, y);
        return;
    }

    // Breeding logic: spawn up to 2 offspring every 16 steps
    if (--breedTime <= 0) {
        static const array<pair<int,int>,16> offsets = {{
            {-2,-2},{-2, 0},{-2, 2}, {0,-2},{0,2}, {2,-2},{2,0},{2,2},
            {-1,-2},{-1, 2},{1,-2},{1,2}, {-2,-1},{-2,1},{2,-1},{2,1}
        }};
        auto offs = offsets;
        shuffle(offs.begin(), offs.end(), world.getGen());
        int spawned = 0;
        for (auto &off : offs) {
            if (spawned == 2) break;
            int nx = x + off.first;
            int ny = y + off.second;
            if (nx >= 0 && nx < world.getWidth() && ny >= 0 && ny < world.getHeight() &&
                world.isEmpty(nx, ny)) {
                world.spawnAt<DoodleBug>(nx, ny);
                ++spawned;
            }
        }
        breedTime = 10;
    }
}

NewPosCandidate DoodleBug::getNewPositionCandidate(int dir)
{
    static const array<pair<int,int>,8> moves = {{
        {-1,-1},{ 0,-1},{ 1,-1},{ 1, 0},
         {1, 1},{ 0, 1},{-1, 1},{-1, 0}
    }};
    int dx = moves[dir].first;
    int dy = moves[dir].second;
    bool bounced = false;

    if (x + dx < 0 || x + dx >= world.getWidth()) {
        dx = -dx;
        bounced = true;
    }
    if (y + dy < 0 || y + dy >= world.getHeight()) {
        dy = -dy;
        bounced = true;
    }

    return NewPosCandidate(x + dx, y + dy, bounced);
}

int DoodleBug::getStarvation()
{
    return starvation;
}
