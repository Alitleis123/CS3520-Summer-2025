#ifndef WORLDSTATUS_HPP
#define WORLDSTATUS_HPP

class WorldStatus
{
private:
    int doodlebugCount;
    int queenCount;
    int queenAsexualCount;
    int maleCount;
    int workerCount;
    double doodlebugHungerAvg;
    double antHungerAvg;
    double queenIdleAvg;

public:
    WorldStatus(int doodlebugCount,
                int queenCount,
                int queenAsexualCount,
                int maleCount,
                int workerCount,
                double doodlebugHungerAvg,
                double antHungerAvg,
                double queenIdleAvg);

    int getDoodlebugCount() const;
    int getQueenAntCount() const;
    int getQueenAsexualCount() const;
    int getMaleAntCount() const;
    int getWorkerAntCount() const;
    double getDoodlebugHungerAverage() const;
    double getAntHungerAverage() const;
    double getQueenIdleAverage() const;
};

#endif // WORLDSTATUS_HPP
