#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <random>
#include <thread>
#include <chrono>
#include <limits>
#include <iomanip>

#include "world.hpp"
#include "worldstatus.hpp"
#include "ant.hpp"
#include "queenant.hpp"
#include "maleant.hpp"
#include "workerant.hpp"
#include "doodlebug.hpp"

using namespace std;

// Prompt user for integer input with a default value
int readInt(const string &prompt, int defaultValue)
{
    while (true) {
        cout << prompt;
        string line;
        if (!getline(cin, line) || line.empty())
            return defaultValue;

        try {
            int value = stoi(line);
            if (value > 0)
                return value;
            cout << "Please enter a positive number." << endl;
        } catch (...) {
            cout << "Invalid input. Enter an integer." << endl;
        }
    }
}

int main()
{
    random_device rd;
    mt19937 gen(rd());
    World world(100, 100, gen);

    int doodleCount = readInt("Number of doodlebugs [10]: ", 10);
    int antCount    = readInt("Number of ants [50]: ", 50);
    int queenCount  = readInt("Number of queens [3]: ", 3);

    // Spawn initial doodlebugs
    for (int i = 0; i < doodleCount; ++i)
        world.spawnAtRandomPosition<DoodleBug>();

    // Spawn initial ants (random male/worker)
    uniform_int_distribution<int> genderDist(0, 1);
    for (int i = 0; i < antCount; ++i) {
        if (genderDist(gen))
            world.spawnAtRandomPosition<MaleAnt>();
        else
            world.spawnAtRandomPosition<WorkerAnt>();
    }

    // Spawn queens
    for (int i = 0; i < queenCount; ++i)
        world.spawnAtRandomPosition<QueenAnt>();

    const int frameRate = 10;
    while (true) {
        world.print();

        // Check populations
        WorldStatus status = world.getStatus();
        int totalAnts = status.getQueenAntCount() + status.getMaleAntCount() + status.getWorkerAntCount();

        if (status.getDoodlebugCount() == 0) {
            cout << "Doodlebugs extinct!" << endl;
            break;
        }
        if (totalAnts == 0) {
            cout << "Ants extinct!" << endl;
            break;
        }

        // Display statistics
        cout << "Doodlebugs: " << setw(3) << status.getDoodlebugCount()
             << ", Queens: "      << setw(3) << status.getQueenAntCount()
             << ", Males: "       << setw(3) << status.getMaleAntCount()
             << ", Workers: "     << setw(3) << status.getWorkerAntCount()
             << ", Asexual Q: "  << setw(3) << status.getQueenAsexualCount()
             << endl;

        cout << "Avg starvation - Doodlebugs: " << setw(5) << fixed << setprecision(2) << status.getDoodlebugHungerAverage()
             << ", Ants: "         << setw(5) << status.getAntHungerAverage()
             << ", Queen idle: "    << setw(5) << status.getQueenIdleAverage()
             << endl;

        this_thread::sleep_for(chrono::milliseconds(1000 / frameRate));
        world.step();
    }

    return 0;
}
