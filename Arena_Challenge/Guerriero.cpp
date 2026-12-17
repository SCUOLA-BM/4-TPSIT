#include "Guerriero.h"
#include <iostream>
#include <algorithm>

using namespace std;

Guerriero::Guerriero(string nome, int hpMax, string nomeArma, int dannoArma, int bonusCritico, int armatura)
    : Gladiatore(nome, hpMax, nomeArma, dannoArma, bonusCritico), armatura(armatura) {}

Guerriero::~Guerriero() {
    cout << "[DEBUG] Distruttore Guerriero: " << nome << std::endl;
}

string Guerriero::attacca(Gladiatore& bersaglio) {
    string msg;
    int danno = arma->calcolaDanno();

    msg = "[Guerriero] " + nome + " vibra un colpo potente verso " + bersaglio.getNome() + "!\n";
    msg += bersaglio.subisciDanno(danno);
    return msg;
}

string Guerriero::subisciDanno(int danno) {
    string msg;
    int dannoEffettivo = max(1, danno - armatura);

    msg = "[Guerriero] " + nome + " assorbe il colpo con l'armatura.\n";
    msg += Gladiatore::subisciDanno(dannoEffettivo);
    return msg;
}
