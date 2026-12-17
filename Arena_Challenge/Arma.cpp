#include "Arma.h"
#include <cstdlib>

Arma::Arma(string nome, int dannoBase, int bonusCritico)
    : nome(nome), dannoBase(dannoBase), bonusCritico(bonusCritico) {}

string Arma::getNome() const { return nome; }
int Arma::getDannoBase() const { return dannoBase; }
int Arma::getBonusCritico() const { return bonusCritico; }

int Arma::calcolaDanno() const {
    int danno = dannoBase;

    // Probabilità del 25% di critico
    if (rand() % 4 == 0) {
        danno += bonusCritico;
    }
    return danno;
}
