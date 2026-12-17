#ifndef GLADIATORE_H
#define GLADIATORE_H

#include "Arma.h"

class Gladiatore {
protected:
    string nome;
    int hp;
    int hpMax;
    Arma* arma;

public:
    Gladiatore(string nome, int hpMax, string nomeArma, int dannoArma, int bonusCritico);

    virtual ~Gladiatore();

    virtual string attacca(Gladiatore &bersaglio);

    virtual string subisciDanno(int danno);
    
    bool isVivo() const;
    string getNome() const;
    int getHp() const;
};

#endif
