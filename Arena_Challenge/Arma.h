#ifndef ARMA_H
#define ARMA_H

#include <string>

using namespace std;

class Arma {
private:
    string nome;
    int dannoBase;
    int bonusCritico;

public:
    Arma(string nome, int dannoBase, int bonusCritico);
    string getNome() const;
    int getDannoBase() const;
    int getBonusCritico() const;
    int calcolaDanno() const;
};

#endif
