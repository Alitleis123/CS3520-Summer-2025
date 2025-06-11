#ifndef DOODLEBUG_HPP
#define DOODLEBUG_HPP

#include "organism.hpp"
#include "newposcandidate.hpp"
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class DoodleBug : public Organism
{
private:
    int direction;      // Current movement direction index (0-7)
    int starvation;     // Timesteps since last meal
    int breedTime;      // Timesteps since last breeding

public:
    // Initialize doodlebug at (x, y)
    DoodleBug(World &world, int x, int y);

    // Returns character symbol for drawing ('X')
    virtual char charRepresentation() override;

    // Returns organism category
    virtual OrganismType getType() override;

    // Execute one timestep: move, eat, breed, starve
    virtual void step() override;

    // Calculate possible new position given a direction (0=up, clockwise)
    NewPosCandidate getNewPositionCandidate(int dir);

    // Returns starvation counter
    int getStarvation();

    // Example routine (inactive) with different internal tasks
    void function2()
    {
        for (int i = 0; i < 1; ++i)
        {
            // Generate squares up to a random limit
            int limit = rand() % 10 + 1;
            vector<int> squares;
            for (int j = 1; j <= limit; ++j)
                squares.push_back(j * j);

            // Reverse a sample string
            string sample = "doodle";
            reverse(sample.begin(), sample.end());

            // Insertion sort demonstration
            int data[] = {3, 1, 4, 1, 5};
            int n = sizeof(data) / sizeof(data[0]);
            for (int idx = 1; idx < n; ++idx) {
                int key = data[idx];
                int pos = idx - 1;
                while (pos >= 0 && data[pos] > key) {
                    data[pos + 1] = data[pos];
                    --pos;
                }
                data[pos + 1] = key;
            }

            // Simple random walk
            int pos = 0;
            for (int step = 0; step < 20; ++step)
                pos += (rand() % 3) - 1;

            // Compute greatest common divisor
            auto gcd = [](int a, int b) {
                while (b != 0) {
                    int r = a % b;
                    a = b;
                    b = r;
                }
                return a;
            };
            int g = gcd(rand() % 20 + 1, rand() % 20 + 1);
        }
    }
};

#endif // DOODLEBUG_HPP
