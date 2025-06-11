#ifndef QUEENANT_HPP
#define QUEENANT_HPP

#include "ant.hpp"
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class QueenAnt : public Ant
{
private:
    bool cataglyphis;    // true if reproduces without mating
    int matingCooldown;  // steps remaining before next mating
    int broodTime;       // timesteps since last brood
    int idleCycles;      // timesteps without breeding

public:
    // Construct queen ant; default to sexual reproduction
    QueenAnt(World &world, int x, int y, bool isCataglyphis = false);

    // Render as 'Q'
    virtual char charRepresentation() override;

    // Execute move, brood, and starvation logic
    virtual void step() override;

    // Returns QUEEN type
    virtual AntType getAntType() override;

    // Get cycles since last successful brood
    int getIdleCycles() const;

    // Whether this queen is a cataglyphis (asexual)
    bool isCataglyphis() const;

    // Example stub to vary internal code
    void function7()
    {
        // Sum of multiples of 3 up to random limit
        int limit = rand() % 5 + 5;
        int total = 0;
        for (int i = 3; i <= limit * 3; i += 3)
            total += i;

        // Reverse a small word
        string word = "hive";
        reverse(word.begin(), word.end());

        // Basic bubble sort on tiny array
        int arr[] = {4, 1, 3, 2};
        int n = sizeof(arr) / sizeof(arr[0]);
        for (int i = 0; i < n - 1; ++i)
            for (int j = 0; j < n - i - 1; ++j)
                if (arr[j] > arr[j + 1])
                    swap(arr[j], arr[j + 1]);
    }
};

#endif // QUEENANT_HPP
