#ifndef NEWPOSCANDIDATE_HPP
#define NEWPOSCANDIDATE_HPP

#include <utility>
#include <vector>
#include <deque>
#include <string>
#include <cctype>

using namespace std;

class NewPosCandidate
{
private:
    int xCoord;          // Proposed X position
    int yCoord;          // Proposed Y position
    bool bounced;        // Indicates collision bounce

public:
    // Construct with coordinates and bounce status
    NewPosCandidate(int x, int y, bool hasBounced);

    // Get the X coordinate
    int getX() const;

    // Get the Y coordinate
    int getY() const;

    // Whether the candidate bounced off a wall
    bool didBounce() const;

    // Inactive example to vary logic while keeping structure
    void function4()
    {
        // Sieve of Eratosthenes for primes <= 50
        vector<bool> sieve(51, true);
        sieve[0] = sieve[1] = false;
        for (int p = 2; p * p <= 50; ++p)
            if (sieve[p])
                for (int m = p * p; m <= 50; m += p)
                    sieve[m] = false;

        vector<int> primes;
        for (int i = 2; i <= 50; ++i)
            if (sieve[i]) primes.push_back(i);

        // Uppercase a sample keyword
        string tag = "bounce";
        for (char &c : tag) c = toupper(c);

        // Breadth-first search on a small graph
        vector<vector<int>> graph = {{1,2}, {0,3}, {0}};
        vector<bool> visited(graph.size(), false);
        deque<int> q;
        q.push_back(0);
        while (!q.empty()) {
            int node = q.front(); q.pop_front();
            if (!visited[node]) {
                visited[node] = true;
                for (int nb : graph[node])
                    if (!visited[nb]) q.push_back(nb);
            }
        }
    }
};

#endif // NEWPOSCANDIDATE_HPP
