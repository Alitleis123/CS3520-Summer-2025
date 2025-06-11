#include "workerant.hpp"
#include "world.hpp"
#include "newposcandidate.hpp"

using namespace std;

WorkerAnt::WorkerAnt(World &world, int x, int y)
    : Ant(world, x, y)
{
    // Worker ants start without starvation penalty
}

char WorkerAnt::charRepresentation()
{
    return 'w';
}

void WorkerAnt::step()
{
    // Determine movement candidate
    NewPosCandidate nextPos = getNewPositionCandidate();
    bool canMove = world.isEmpty(nextPos.getX(), nextPos.getY()) ||
                   (nextPos.getBounced() && nextPos.getX() == x && nextPos.getY() == y);

    if (canMove) {
        // Move resets starvation
        world.moveEntity(x, y, nextPos.getX(), nextPos.getY());
        starvation = 5;
    } else {
        // Unable to move increases hunger
        --starvation;
    }

    // Remove ant if starved
    if (starvation <= 0)
        world.removeEntity(x, y);
}

AntType WorkerAnt::getAntType()
{
    return AntType::WORKER;
}
