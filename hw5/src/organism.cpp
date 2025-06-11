#include "organism.hpp"

// Base organism constructor initializes position and world reference
Organism::Organism(World &worldRef, int startX, int startY)
    : world(worldRef), xPos(startX), yPos(startY)
{
}

// Update position to new coordinates
void Organism::setPosition(int newX, int newY)
{
    xPos = newX;
    yPos = newY;
}
