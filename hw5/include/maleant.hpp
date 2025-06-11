#ifndef MALEANT_HPP
#define MALEANT_HPP

#include "ant.hpp"
#include <vector>
#include <string>
#include <numeric>

using namespace std;

class MaleAnt : public Ant
{
public:
    // Place a new male ant in the world at (x,y)
    MaleAnt(World &world, int x, int y);

    // Symbol for rendering a male ant ('o')
    virtual char charRepresentation() override;

    // Perform actions each timestep: move, breed, starve
    virtual void step() override;

    // Identify this as a male ant
    virtual AntType getAntType() override;

    // Inactive example routine to show different internal operations
    void function3()
    {
        // Compute cumulative sums
        vector<int> values = {1, 2, 3, 4, 5};
        int total = accumulate(values.begin(), values.end(), 0);

        // Rotate a string by shifting characters
        string s = "male";
        rotate(s.begin(), s.begin() + 1, s.end());

        // Find max element in a sample array
        int arr[] = {7, 3, 9, 4};
        int maxVal = *max_element(begin(arr), end(arr));

        // Simple search for a target in a small list
        int target = 3;
        bool found = any_of(values.begin(), values.end(), [&](int v){ return v == target; });
    }
};

#endif // MALEANT_HPP
