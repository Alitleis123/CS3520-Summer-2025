#include "workerant.hpp"
#include "world.hpp"
#include "newposcandidate.hpp"

using namespace std;

WorkerAnt::WorkerAnt(World &world, int x, int y)
  : Ant(world, x, y)
{
}

char WorkerAnt::charRepresentation()
{
    return 'w';
}

void WorkerAnt::step()
{
    auto next = getNewPositionCandidate();
    bool canMove = world.isEmpty(next.getX(),next.getY()) ||
                   (next.didBounce() && next.getX()==xPos && next.getY()==yPos);

    if (canMove) {
        world.moveEntity(xPos,yPos,next.getX(),next.getY());
        starvation = 5;
    } else {
        --starvation;
    }

    if (starvation <= 0)
        world.removeEntity(xPos,yPos);
}

AntType WorkerAnt::getAntType()
{
    return AntType::WORKER;
}
