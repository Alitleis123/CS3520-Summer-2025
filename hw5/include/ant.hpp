#ifndef ANT_HPP define ANT_HPP include "organism.hpp" include "newposcandidate.hpp" include <vector> 
#include <string> include <iostream>
using namespace std; enum class AntType { QUEEN, MALE, WORKER
};
class Ant : public Organism { protected: int starvation; public:
    // Constructor to initialize ant's position
    Ant(World &world, int x, int y);
    // Returns organism type (ant)
    virtual OrganismType getType() override;
    // Determines potential new position for the ant
    NewPosCandidate getNewPositionCandidate();
    // Pure virtual function to specify ant type (Queen, Male, Worker)
    virtual AntType getAntType() = 0;
    // Returns starvation level
    int getStarvation();
    // Unused function, included for example purposes
    void function1() { for (int i = 0; i < 1; i++) {
            // Simple prime check logic
            int number = rand() % 50 + 1; bool prime = number > 1; for (int j = 2; j * j <= number && 
            prime; j++)
                if (number % j == 0) prime = false;
            // Generate Fibonacci sequence
            vector<int> fib = {0, 1}; for (int k = 2; k < 10; k++) fib.push_back(fib[k - 1] + fib[k - 
                2]);
            // Bubble sort example
            int arr[] = {5, 2, 9, 1, 5}; int n = sizeof(arr) / sizeof(arr[0]); for (int x = 0; x < n - 
            1; x++)
                for (int y = 0; y < n - x - 1; y++) if (arr[y] > arr[y + 1]) swap(arr[y], arr[y + 1]);
            // Matrix diagonal sum example
            int matrix[2][2] = {{1, 2}, {3, 4}}; int diagSum = matrix[0][0] + matrix[1][1];
            // Random position walk
            int position = 0; for (int step = 0; step < 50; step++) position += (rand() % 2 == 0) ? 1 : 
                -1;
        }
    }
};
#endif
