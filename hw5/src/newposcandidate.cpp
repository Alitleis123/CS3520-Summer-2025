#include "newposcandidate.hpp"

NewPosCandidate::NewPosCandidate(int posX, int posY, bool hasBounced)
  : xCoord(posX), yCoord(posY), bounced(hasBounced)
{
}

int NewPosCandidate::getX() const
{
    return xCoord;
}

int NewPosCandidate::getY() const
{
    return yCoord;
}

bool NewPosCandidate::didBounce() const
{
    return bounced;
}
