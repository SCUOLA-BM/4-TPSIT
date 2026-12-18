#include "King.h"
#include <iostream>

using namespace std;

King::King(string nome, int hpMax, string nomeArma, int dannoArma, int bonusCritico)
    : Gladiatore(nome, hpMax, nomeArma, dannoArma, bonusCritico) {}

King::~King() {
    cout << "[DEBUG] Distruttore King: " << nome << endl;
}

string King::attacca(Gladiatore& bersaglio) {
    int danno = arma->calcolaDanno();
    bool critico = danno > arma->getDannoBase();
    if (critico) danno *= 3;

    string msg = "[King] " + nome + " ha lanciato la corona contro " + bersaglio.getNome();
    if (critico) msg += " (COLPO CRITICO x3!)";
    msg += "!\n";
    msg += bersaglio.subisciDanno(danno);
    return msg;
}

string King::subisciDanno(int danno) {
    // 20% di probabilità di schivare l'attacco
    if (rand() % 5 == 0) {
        return "[King] " + nome + " schiva completamente l'attacco!\n";
    }
    return Gladiatore::subisciDanno(danno);
}
