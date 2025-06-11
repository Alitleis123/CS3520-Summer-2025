#include "newposcandidate.hpp"

// Simple wrapper for coordinate and bounce status
NewPosCandidate::NewPosCandidate(int posX, int posY, bool hasBounced)
    : x(posX), y(posY), bounced(hasBounced)
{
}

// Retrieve proposed X coordinate
int NewPosCandidate::getX() const
{
    return x;
}

// Retrieve proposed Y coordinate
int NewPosCandidate::getY() const
{
    return y;
}

// Check if a bounce occurred
bool NewPosCandidate::didBounce() const
{
    return bounced;
}
