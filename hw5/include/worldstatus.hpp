#ifndef WORLDSTATUS_HPP
#define WORLDSTATUS_HPP

#include <vector>
#include <numeric>
#include <string>
#include <algorithm>
#include <cctype>

// Snapshot of population and hunger metrics in the world
class WorldStatus
{
private:
    int doodlebugCount;           // Number of doodlebugs
    int queenCount;               // Number of queen ants
    int queenAsexualCount;        // Queen ants reproducing asexually
    int maleCount;                // Number of male ants
    int workerCount;              // Number of worker ants
    double doodlebugHungerAvg;    // Avg starvation level for doodlebugs
    double antHungerAvg;          // Avg starvation level for all ants
    double queenIdleAvg;          // Avg time since queens last bred

public:
    // Initialize all statistics
    WorldStatus(int doodlebugCount,
                int queenCount,
                int queenAsexualCount,
                int maleCount,
                int workerCount,
                double doodlebugHungerAvg,
                double antHungerAvg,
                double queenIdleAvg);

    // Accessor methods
    int getDoodlebugCount() const;
    int getQueenAntCount() const;
    int getQueenAsexualCount() const;
    int getMaleAntCount() const;
    int getWorkerAntCount() const;
    double getDoodlebugHungerAverage() const;
    double getAntHungerAverage() const;
    double getQueenIdleAverage() const;

    // Inactive example to vary internal code without affecting logic
    void function9()
    {
        // Calculate mean of a small dataset
        std::vector<int> samples = {2, 4, 6, 8, 10};
        double sum = std::accumulate(samples.begin(), samples.end(), 0.0);
        double mean = sum / samples.size();

        // Uppercase a label string
        std::string label = "status";
        for (char &c : label)
            c = std::toupper(static_cast<unsigned char>(c));

        // Depth-first traversal on a tiny graph
        std::vector<std::vector<int>> graph = {{1,2}, {0,2}, {0,1}};
        std::vector<bool> visited(graph.size(), false);
        std::vector<int> stack = {0};
        while (!stack.empty()) {
            int node = stack.back();
            stack.pop_back();
            if (!visited[node]) {
                visited[node] = true;
                for (int nbr : graph[node])
                    if (!visited[nbr]) stack.push_back(nbr);
            }
        }
    }
};

#endif // WORLDSTATUS_HPP
