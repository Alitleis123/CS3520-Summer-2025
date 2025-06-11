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

shared_ptr<Organism> &World::cellAt(int x, int y)
{
    return grid[y * width + x];
}

World::World(int w, int h, mt19937 &rngRef)
  : rng(rngRef), width(w), height(h), grid(w*h)
{
}

int World::getWidth()  const { return width; }
int World::getHeight() const { return height; }
mt19937 &World::getRng()      { return rng; }

void World::addEntity(int x, int y, shared_ptr<Organism> org)
{
    cellAt(x,y) = org;
    org->setPosition(x,y);
}

void World::moveEntity(int x, int y, int nx, int ny)
{
    auto &src = cellAt(x,y), &dst = cellAt(nx,ny);
    if (dst == src) return;
    dst = src;
    dst->setPosition(nx, ny);
    src.reset();
}

void World::removeEntity(int x, int y)
{
    cellAt(x,y).reset();
}

shared_ptr<Organism> World::getEntity(int x, int y) const
{
    return const_cast<World*>(this)->cellAt(x,y);
}

bool World::isEmpty(int x, int y) const
{
    return !getEntity(x,y);
}

WorldStatus World::getStatus() const
{
    int db=0, q=0, qa=0, m=0, w=0;
    double dh=0, ah=0, qi=0;

    for (auto &ent : grid) {
        if (!ent) continue;
        if (ent->getType()==OrganismType::DOODLEBUG) {
            ++db;
            dh += static_cast<DoodleBug*>(ent.get())->getStarvation();
        } else {
            Ant *a = static_cast<Ant*>(ent.get());
            switch (a->getAntType()) {
                case AntType::QUEEN: {
                    ++q;
                    auto *qaPtr = static_cast<QueenAnt*>(ent.get());
                    if (qaPtr->isCataglyphis()) ++qa;
                    else qi += qaPtr->getIdleCycles();
                    break;
                }
                case AntType::MALE:
                    ++m; ah += a->getStarvation();
                    break;
                case AntType::WORKER:
                    ++w; ah += a->getStarvation();
                    break;
            }
        }
    }

    if (db) dh /= db;
    if (q-qa) qi /= (q-qa);
    if (m+w) ah /= (m+w);

    return WorldStatus(db, q, qa, m, w, dh, ah, qi);
}

void World::print() const
{
    string border(width,'-');
    cout << "/" << border << "\\\n";
    for (int y=0; y<height; ++y) {
        cout<<"|";
        for (int x=0; x<width; ++x) {
            auto e = getEntity(x,y);
            cout<<(e? e->charRepresentation() : '.');
        }
        cout<<"|\n";
    }
    cout << "\\" << border << "/\n";
}

void World::step()
{
    vector<shared_ptr<Organism>> dbs, ants;
    for (auto &ent : grid) {
        if (!ent) continue;
        if (ent->getType()==OrganismType::DOODLEBUG) dbs.push_back(ent);
        else ants.push_back(ent);
    }
    for (auto &d : dbs)  d->step();
    for (auto &a : ants) a->step();
}
