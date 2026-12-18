#ifndef ARENA_CHALLENGE_GOLEM_H
#define ARENA_CHALLENGE_GOLEM_H

#include "Gladiatore.h"

using namespace std;

class Golem : public Gladiatore {
private:

public:
    Golem(string nome, int hpMax, string nomeArma, int dannoArma, int bonusCritico);
    ~Golem() override;

    // Override dei metodi
    string attacca(Gladiatore& bersaglio) override;
    string subisciDanno(int danno) override;
};

#endif //ARENA_CHALLENGE_GOLEM_H
