#include <random>
#include "maleant.hpp"
#include "world.hpp"
#include "newposcandidate.hpp"

using namespace std;

MaleAnt::MaleAnt(World &world, int x, int y)
    : Ant(world, x, y)
{
    // Male ants start with no starvation counter
}

char MaleAnt::charRepresentation()
{
    return 'o';
}

void MaleAnt::step()
{
    // Determine next position and attempt movement
    NewPosCandidate nextPos = getNewPositionCandidate();
    bool canMove = world.isEmpty(nextPos.getX(), nextPos.getY()) ||
                   (nextPos.getBounced() && nextPos.getX() == x && nextPos.getY() == y);

    if (canMove) {
        world.moveEntity(x, y, nextPos.getX(), nextPos.getY());
        starvation = 5;  // Reset starvation on move
    } else {
        --starvation;    // Starve if unable to move
    }

    // Remove if starved
    if (starvation <= 0)
        world.removeEntity(x, y);
}

AntType MaleAnt::getAntType()
{
    return AntType::MALE;
}
