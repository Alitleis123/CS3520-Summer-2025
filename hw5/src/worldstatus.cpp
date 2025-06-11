#include "worldstatus.hpp"

WorldStatus::WorldStatus(int dbCount,
                         int qCount,
                         int qaCount,
                         int mCount,
                         int wCount,
                         double dbHAvg,
                         double aHAvg,
                         double qIdleAvg)
  : doodlebugCount(dbCount),
    queenCount(qCount),
    queenAsexualCount(qaCount),
    maleCount(mCount),
    workerCount(wCount),
    doodlebugHungerAvg(dbHAvg),
    antHungerAvg(aHAvg),
    queenIdleAvg(qIdleAvg)
{
}

int WorldStatus::getDoodlebugCount() const        { return doodlebugCount; }
int WorldStatus::getQueenAntCount() const         { return queenCount; }
int WorldStatus::getQueenAsexualCount() const     { return queenAsexualCount; }
int WorldStatus::getMaleAntCount() const          { return maleCount; }
int WorldStatus::getWorkerAntCount() const        { return workerCount; }
double WorldStatus::getDoodlebugHungerAverage() const { return doodlebugHungerAvg; }
double WorldStatus::getAntHungerAverage() const       { return antHungerAvg; }
double WorldStatus::getQueenIdleAverage() const       { return queenIdleAvg; }
