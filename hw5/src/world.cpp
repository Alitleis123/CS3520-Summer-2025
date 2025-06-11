#include <iostream>
#include <algorithm>
#include <vector>

#include "world.hpp"
#include "worldstatus.hpp"
#include "ant.hpp"
#include "queenant.hpp"
#include "maleant.hpp"
#include "workerant.hpp"
#include "doodlebug.hpp"

using namespace std;

// Access grid cell reference at (x, y)
shared_ptr<Organism> &World::cellAt(int x, int y)
{
    return grid[y * width + x];
}

World::World(int w, int h, mt19937 &rng)
    : rng(rng), width(w), height(h), grid(w * h)
{
}

int World::getWidth() const  { return width; }
int World::getHeight() const { return height; }
mt19937 &World::getRng()      { return rng; }

void World::addEntity(int x, int y, shared_ptr<Organism> org)
{
    cellAt(x, y) = org;
    org->setPosition(x, y);
}

void World::moveEntity(int x, int y, int nx, int ny)
{
    auto &src = cellAt(x, y);
    auto &dst = cellAt(nx, ny);
    if (dst == src) return;  // No-op if same
    dst = src;
    dst->setPosition(nx, ny);
    src.reset();
}

void World::removeEntity(int x, int y)
{
    cellAt(x, y).reset();
}

shared_ptr<Organism> World::getEntity(int x, int y) const
{
    return const_cast<World*>(this)->cellAt(x, y);
}

bool World::isEmpty(int x, int y) const
{
    return !getEntity(x, y);
}

WorldStatus World::getStatus() const
{
    int dbCount = 0, queenCount = 0, queenAsexCount = 0, maleCount = 0, workerCount = 0;
    double dbHunger = 0, antHunger = 0, queenIdle = 0;

    for (auto &ent : grid) {
        if (!ent) continue;
        if (ent->getType() == OrganismType::DOODLEBUG) {
            ++dbCount;
            dbHunger += dynamic_cast<DoodleBug*>(ent.get())->getStarvation();
        } else { // Ant
            auto antPtr = dynamic_cast<Ant*>(ent.get());
            switch (antPtr->getAntType()) {
                case AntType::QUEEN: {
                    ++queenCount;
                    auto qa = static_cast<QueenAnt*>(ent.get());
                    if (qa->isCataglyphis()) ++queenAsexCount;
                    else queenIdle += qa->getIdleCycles();
                    break;
                }
                case AntType::MALE:
                    ++maleCount;
                    antHunger += antPtr->getStarvation();
                    break;
                case AntType::WORKER:
                    ++workerCount;
                    antHunger += antPtr->getStarvation();
                    break;
            }
        }
    }

    if (dbCount)           dbHunger /= dbCount;
    if (queenCount - queenAsexCount)
                           queenIdle /= (queenCount - queenAsexCount);
    if (maleCount+workerCount)
                           antHunger /= (maleCount + workerCount);

    return WorldStatus(dbCount, queenCount, queenAsexCount,
                       maleCount, workerCount,
                       dbHunger, antHunger, queenIdle);
}

void World::print() const
{
    string border(width, '-');
    cout << "/" << border << "\\\n";
    for (int y = 0; y < height; ++y) {
        cout << "|";
        for (int x = 0; x < width; ++x) {
            auto ent = getEntity(x, y);
            cout << (ent ? ent->charRepresentation() : '.');
        }
        cout << "|\n";
    }
    cout << "\\" << border << "/\n";
}

void World::step()
{
    vector<shared_ptr<Organism>> doodlebugs, ants;
    for (auto &ent : grid) {
        if (!ent) continue;
        if (ent->getType() == OrganismType::DOODLEBUG) doodlebugs.push_back(ent);
        else ants.push_back(ent);
    }

    for (auto &db : doodlebugs) db->step();
    for (auto &ant : ants)    ant->step();
}
