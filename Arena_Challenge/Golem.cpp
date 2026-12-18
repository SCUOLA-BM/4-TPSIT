#include "Golem.h"
#include <iostream>

using namespace std;

Golem::Golem(string nome, int hpMax, string nomeArma, int dannoArma, int bonusCritico)
    : Gladiatore(nome, hpMax, nomeArma, dannoArma, bonusCritico) {}

Golem::~Golem() {
    cout << "[DEBUG] Distruttore Golem: " << nome << endl;
}

string Golem::attacca(Gladiatore& bersaglio) {
    int danno = arma->calcolaDanno();
    bool critico = danno > arma->getDannoBase();
    if (critico) danno *= 2;

    string msg = "[Golem] " + nome + " ha colpito con la mazza " + bersaglio.getNome();
    if (critico) msg += " (COLPO CRITICO x2!)";
    msg += "!\n";
    msg += bersaglio.subisciDanno(danno);
    return msg;
}

string Golem::subisciDanno(int danno) {
    // 10% di probabilità di schivare l'attacco
    if (rand() % 10 == 0) {
        return "[Golem] " + nome + " schiva completamente l'attacco!\n";
    }
    return Gladiatore::subisciDanno(danno);
}
