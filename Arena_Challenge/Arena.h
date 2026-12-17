#ifndef ARENA_H
#define ARENA_H

#include <vector>
#include "Gladiatore.h"

class Arena {
private:
    vector<Gladiatore*> combattenti;

public:
    Arena();
    ~Arena();

    void aggiungiGladiatore(Gladiatore* g);
    void iniziaScontro();
};

#endif
