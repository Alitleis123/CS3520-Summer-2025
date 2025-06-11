#ifndef WORLD_HPP
#define WORLD_HPP

#include <vector>
#include <memory>
#include <random>
#include "organism.hpp"
#include "worldstatus.hpp"

class World
{
private:
    std::mt19937 &rng;
    int width, height;
    std::vector<std::shared_ptr<Organism>> grid;

    std::shared_ptr<Organism> &cellAt(int x, int y);

public:
    World(int width, int height, std::mt19937 &generator);

    int getWidth() const;
    int getHeight() const;
    std::mt19937 &getRng();

    void addEntity(int x, int y, std::shared_ptr<Organism> org);
    void moveEntity(int x, int y, int newX, int newY);
    void removeEntity(int x, int y);

    std::shared_ptr<Organism> getEntity(int x, int y) const;
    bool isEmpty(int x, int y) const;

    WorldStatus getStatus() const;
    void print() const;
    void step();

    template<typename T>
    void spawnRandom()
    {
        static_assert(std::is_base_of<Organism, T>::value, "T must derive from Organism");
        std::uniform_int_distribution<int> dx(0, width-1), dy(0, height-1);
        int x, y;
        do {
            x = dx(rng);
            y = dy(rng);
        } while (!isEmpty(x,y));
        addEntity(x, y, std::make_shared<T>(*this, x, y));
    }

    template<typename T>
    void spawnAt(int x, int y)
    {
        static_assert(std::is_base_of<Organism, T>::value, "T must derive from Organism");
        if (isEmpty(x,y))
            addEntity(x, y, std::make_shared<T>(*this, x, y));
    }
};

#endif // WORLD_HPP
