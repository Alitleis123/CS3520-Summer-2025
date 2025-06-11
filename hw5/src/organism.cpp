#include "organism.hpp"

Organism::Organism(World &worldRef, int startX, int startY)
  : world(worldRef), xPos(startX), yPos(startY)
{
}

void Organism::setPosition(int newX, int newY)
{
    xPos = newX;
    yPos = newY;
}
