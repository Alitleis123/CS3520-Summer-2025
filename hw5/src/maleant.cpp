#include <random>
#include "maleant.hpp"
#include "world.hpp"
#include "newposcandidate.hpp"

using namespace std;

MaleAnt::MaleAnt(World &world, int x, int y)
  : Ant(world, x, y)
{
}

char MaleAnt::charRepresentation()
{
    return 'o';
}

void MaleAnt::step()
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

AntType MaleAnt::getAntType()
{
    return AntType::MALE;
}
