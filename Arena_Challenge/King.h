#ifndef ARENA_CHALLENGE_KING_H
#define ARENA_CHALLENGE_KING_H

#include "Gladiatore.h"

using namespace std;

class King : public Gladiatore {
private:

public:
    King(string nome, int hpMax, string nomeArma, int dannoArma, int bonusCritico);
    ~King() override;

    // Override dei metodi
    string attacca(Gladiatore& bersaglio) override;
    string subisciDanno(int danno) override;
};

#endif //ARENA_CHALLENGE_KING_H
