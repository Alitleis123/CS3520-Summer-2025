#ifndef ORGANISM_HPP
#define ORGANISM_HPP

#include <memory>
#include <vector>
#include <string>

enum class OrganismType
{
    ANT,
    DOODLEBUG
};

class World;

class Organism
{
protected:
    World &world;
    int xPos, yPos;

    void setPosition(int newX, int newY);

public:
    Organism(World &world, int x, int y);

    virtual char charRepresentation() = 0;
    virtual OrganismType getType() = 0;
    virtual void step() = 0;

    friend class World;
};

#endif // ORGANISM_HPP
