#ifndef WORLD_HPP
#define WORLD_HPP

#include <vector>
#include <memory>
#include <random>
#include <deque>
#include <algorithm>

#include "organism.hpp"
#include "worldstatus.hpp"

using namespace std;

class World
{
private:
    mt19937 &rng;                // Random number generator
    int width, height;           // Dimensions of the grid
    vector<shared_ptr<Organism>> grid;  // Flat storage for organisms

    // Access reference to organism pointer at (x,y)
    shared_ptr<Organism> &cellAt(int x, int y);

public:
    // Create a world of given size with RNG
    World(int w, int h, mt19937 &generator);

    int getWidth() const;
    int getHeight() const;
    mt19937 &getRng();

    // Place, move, or remove organisms
    void addEntity(int x, int y, shared_ptr<Organism> org);
    void moveEntity(int x, int y, int newX, int newY);
    void removeEntity(int x, int y);

    // Query grid
    bool isEmpty(int x, int y) const;
    shared_ptr<Organism> getEntity(int x, int y) const;
    WorldStatus getStatus() const;

    // Simulation controls
    void step();
    void print() const;

    // Random spawn helpers
    template<typename T>
    void spawnRandom()
    {
        static_assert(is_base_of<Organism, T>::value, "T must derive from Organism");
        uniform_int_distribution<int> distX(0, width-1);
        uniform_int_distribution<int> distY(0, height-1);
        int x, y;
        do {
            x = distX(rng);
            y = distY(rng);
        } while (!isEmpty(x,y));
        addEntity(x, y, make_shared<T>(*this, x, y));
    }

    template<typename T>
    void spawnAt(int x, int y)
    {
        static_assert(is_base_of<Organism, T>::value, "T must derive from Organism");
        if (isEmpty(x,y))
            addEntity(x, y, make_shared<T>(*this, x, y));
    }
};

#endif // WORLD_HPP
