#ifndef NEWPOSCANDIDATE_HPP
#define NEWPOSCANDIDATE_HPP

class NewPosCandidate
{
private:
    int xCoord, yCoord;
    bool bounced;

public:
    NewPosCandidate(int x, int y, bool hasBounced);

    int getX() const;
    int getY() const;
    bool didBounce() const;
};

#endif // NEWPOSCANDIDATE_HPP
