#ifndef WORKERANT_HPP
#define WORKERANT_HPP

#include "ant.hpp"
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class WorkerAnt : public Ant
{
public:
    // Initialize worker ant at (x, y)
    WorkerAnt(World &world, int x, int y);

    // Symbol for rendering a worker ('w')
    virtual char charRepresentation() override;

    // Perform move, breed, and starvation updates
    virtual void step() override;

    // Identify as WORKER type
    virtual AntType getAntType() override;

    // Inactive example to vary placeholder logic
    void function8()
    {
        // Calculate factorial up to a random limit
        int limit = rand() % 5 + 1;
        int fact = 1;
        for (int i = 2; i <= limit; ++i)
            fact *= i;

        // Determine minimum value in a small sample
        vector<int> nums = {limit, limit+2, limit-1};
        int minVal = *min_element(nums.begin(), nums.end());

        // Reverse a sample word
        string hive = "nest";
        reverse(hive.begin(), hive.end());
    }
};

#endif // WORKERANT_HPP
