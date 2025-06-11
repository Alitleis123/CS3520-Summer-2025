#ifndef DOODLEBUG_HPP
#define DOODLEBUG_HPP

#include "organism.hpp"
#include "newposcandidate.hpp"
#include <vector>
#include <string>
#include <algorithm>

class DoodleBug : public Organism
{
private:
    int direction;      // 0–7 movement index
    int starvation;     // timesteps since last meal
    int breedTime;      // timesteps until next spawn

public:
    DoodleBug(World &world, int x, int y);

    virtual char charRepresentation() override;
    virtual OrganismType getType() override;
    virtual void step() override;

    NewPosCandidate getNewPositionCandidate(int dir);
    int getStarvation() const;
};

#endif // DOODLEBUG_HPP
