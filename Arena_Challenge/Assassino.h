#ifndef ARENA_CHALLENGE_ASSASSINO_H
#define ARENA_CHALLENGE_ASSASSINO_H

#include "Gladiatore.h"

using namespace std;

class Assassino : public Gladiatore {
private:

public:
    Assassino(string nome, int hpMax, string nomeArma, int dannoArma, int bonusCritico);
    ~Assassino() override;

    // Override dei metodi
    string attacca(Gladiatore& bersaglio) override;
    string subisciDanno(int danno) override;
};

#endif //ARENA_CHALLENGE_ASSASSINO_H
