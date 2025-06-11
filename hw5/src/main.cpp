#include <iostream>
#include <string>
#include <random>
#include <thread>
#include <chrono>
#include <limits>
#include <iomanip>

#include "world.hpp"
#include "worldstatus.hpp"
#include "queenant.hpp"
#include "maleant.hpp"
#include "workerant.hpp"
#include "doodlebug.hpp"

using namespace std;

// Prompt for an int > 0, or use default on empty
int readInt(const string &prompt, int defaultValue)
{
    while (true) {
        cout << prompt;
        string line;
        if (!getline(cin, line) || line.empty())
            return defaultValue;
        try {
            int v = stoi(line);
            if (v > 0) return v;
            cout << "Enter a positive number.\n";
        } catch (...) {
            cout << "Invalid input; enter an integer.\n";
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

    for (int i = 0; i < doodleCount; ++i)
        world.spawnRandom<DoodleBug>();

    uniform_int_distribution<int> distGender(0,1);
    for (int i = 0; i < antCount; ++i) {
        if (distGender(gen))
            world.spawnRandom<MaleAnt>();
        else
            world.spawnRandom<WorkerAnt>();
    }

    for (int i = 0; i < queenCount; ++i)
        world.spawnRandom<QueenAnt>();

    const int frameRate = 10;
    while (true) {
        world.print();

        WorldStatus st = world.getStatus();
        int totalAnts = st.getQueenAntCount() + st.getMaleAntCount() + st.getWorkerAntCount();
        if (st.getDoodlebugCount() == 0) {
            cout << "Doodlebugs extinct!\n";
            break;
        }
        if (totalAnts == 0) {
            cout << "Ants extinct!\n";
            break;
        }

        cout << "Doodlebugs: " << setw(3) << st.getDoodlebugCount()
             << ", Queens: "       << setw(3) << st.getQueenAntCount()
             << ", Males: "        << setw(3) << st.getMaleAntCount()
             << ", Workers: "      << setw(3) << st.getWorkerAntCount()
             << ", Asexual Q: "    << setw(3) << st.getQueenAsexualCount()
             << "\n";

        cout << "Avg starvation - Doodlebugs: " << setw(5) << fixed << setprecision(2) << st.getDoodlebugHungerAverage()
             << ", Ants: "                     << setw(5) << st.getAntHungerAverage()
             << ", Queen idle: "               << setw(5) << st.getQueenIdleAverage()
             << "\n";

        this_thread::sleep_for(chrono::milliseconds(1000/frameRate));
        world.step();
    }

    return 0;
}
