#include "Assassino.h"
#include <iostream>

using namespace std;

Assassino::Assassino(string nome, int hpMax, string nomeArma, int dannoArma, int bonusCritico)
    : Gladiatore(nome, hpMax, nomeArma, dannoArma, bonusCritico) {}

Assassino::~Assassino() {
    cout << "[DEBUG] Distruttore Assassino: " << nome << endl;
}

string Assassino::attacca(Gladiatore& bersaglio) {
    int danno = arma->calcolaDanno();
    bool critico = danno > arma->getDannoBase();
    if (critico) danno *= 3;

    string msg = "[Assassino] " + nome + " pugnala alle spalle " + bersaglio.getNome();
    if (critico) msg += " (COLPO CRITICO x3!)";
    msg += "!\n";
    msg += bersaglio.subisciDanno(danno);
    return msg;
}

string Assassino::subisciDanno(int danno) {
    // 20% di probabilità di schivare l'attacco
    if (rand() % 5 == 0) {
        return "[Assassino] " + nome + " schiva completamente l'attacco!\n";
    }
    return Gladiatore::subisciDanno(danno);
}