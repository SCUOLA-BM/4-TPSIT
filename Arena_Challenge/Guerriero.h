#ifndef GUERRIERO_H
#define GUERRIERO_H

#include "Gladiatore.h"

using namespace std;

class Guerriero : public Gladiatore {
private:
    int armatura;

public:
    Guerriero(string nome, int hpMax, string nomeArma, int dannoArma, int bonusCritico, int armatura);
    ~Guerriero() override;

    // Override dei metodi
    string attacca(Gladiatore& bersaglio) override; // Uso il riferimento corretto qui per mostrare come dovrebbe essere
    string subisciDanno(int danno) override;
};

#endif
