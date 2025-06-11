#include "worldstatus.hpp"

// Initialize world statistics from computed values
WorldStatus::WorldStatus(int doodlebugCount,
                         int queenCount,
                         int queenAsexualCount,
                         int maleCount,
                         int workerCount,
                         double doodlebugHungerAvg,
                         double antHungerAvg,
                         double queenIdleAvg)
    : doodlebugCount(doodlebugCount),
      queenCount(queenCount),
      queenAsexualCount(queenAsexualCount),
      maleCount(maleCount),
      workerCount(workerCount),
      doodlebugHungerAvg(doodlebugHungerAvg),
      antHungerAvg(antHungerAvg),
      queenIdleAvg(queenIdleAvg)
{
}

int WorldStatus::getDoodlebugCount() const
{
    return doodlebugCount;
}

int WorldStatus::getQueenAntCount() const
{
    return queenCount;
}

int WorldStatus::getQueenAsexualCount() const
{
    return queenAsexualCount;
}

int WorldStatus::getMaleAntCount() const
{
    return maleCount;
}

int WorldStatus::getWorkerAntCount() const
{
    return workerCount;
}

double WorldStatus::getDoodlebugHungerAverage() const
{
    return doodlebugHungerAvg;
}

double WorldStatus::getAntHungerAverage() const
{
    return antHungerAvg;
}

double WorldStatus::getQueenIdleAverage() const
{
    return queenIdleAvg;
}
