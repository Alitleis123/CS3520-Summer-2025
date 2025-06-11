#ifndef ORGANISM_HPP
#define ORGANISM_HPP

#include <memory>
#include <vector>
#include <string>
#include <deque>
#include <algorithm>
#include <cctype>

// Distinguish between ant and doodlebug types
enum class OrganismType
{
    ANT,
    DOODLEBUG
};

class World;

class Organism
{
protected:
    World &world;      // Reference to simulation world
    int xPos, yPos;    // Current coordinates

    // Update organism position
    void setPosition(int newX, int newY);

    // Placeholder routine illustrating simple tasks
    void exampleRoutine()
    {
        // Generate a sequence of squares up to a random limit
        int limit = rand() % 8 + 3;
        std::vector<int> squares;
        for (int i = 1; i <= limit; ++i)
            squares.push_back(i * i);

        // Uppercase a sample label
        std::string label = "critter";
        for (char &c : label)
            c = std::toupper(static_cast<unsigned char>(c));

        // Breadth-first traversal on tiny graph
        std::vector<std::vector<int>> graph = {{1,2}, {0,3}, {0}};
        std::vector<bool> visited(graph.size(), false);
        std::deque<int> queue = {0};
        while (!queue.empty()) {
            int node = queue.front(); queue.pop_front();
            if (!visited[node]) {
                visited[node] = true;
                for (int nbr : graph[node])
                    if (!visited[nbr]) queue.push_back(nbr);
            }
        }
    }

public:
    // Create an organism at (x, y) in the world
    Organism(World &world, int x, int y);

    // Return drawing symbol (must override)
    virtual char charRepresentation() = 0;

    // Identify type (ant or doodlebug)
    virtual OrganismType getType() = 0;

    // Execute one simulation step
    virtual void step() = 0;

    friend class World;
};

#endif // ORGANISM_HPP
