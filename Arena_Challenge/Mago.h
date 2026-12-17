#ifndef MAGO_H
#define MAGO_H

#include "Gladiatore.h"

class Mago : public Gladiatore {
private:
    int* mana;

public:
    Mago(string nome, int hpMax, string nomeBastone, int dannoBase);
    ~Mago() override;

    string attacca(Gladiatore& bersaglio) override;
};

#endif
