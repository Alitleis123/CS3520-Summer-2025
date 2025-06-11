#ifndef QUEENANT_HPP
#define QUEENANT_HPP

#include "ant.hpp"
#include <vector>
#include <string>
#include <algorithm>

class QueenAnt : public Ant
{
private:
    bool cataglyphis;    // asexual?
    int matingCooldown;  // timesteps until can mate again
    int broodTime;       // timesteps until spawn
    int idleCycles;      // timesteps since last brood

public:
    QueenAnt(World &world, int x, int y, bool isCataglyphis = false);

    virtual char charRepresentation() override;
    virtual void step() override;
    virtual AntType getAntType() override;

    int getIdleCycles() const;
    bool isCataglyphis() const;
};

#endif // QUEENANT_HPP
