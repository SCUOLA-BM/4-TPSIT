#include "Gladiatore.h"
#include <iostream>
#include <string>

using namespace std;

Gladiatore::Gladiatore(std::string nome, int hpMax, std::string nomeArma, int dannoArma, int bonusCritico)
    : nome(nome), hp(hpMax), hpMax(hpMax) {
    arma = new Arma(nomeArma, dannoArma, bonusCritico);
}

Gladiatore::~Gladiatore() {
    cout << "[DEBUG] Distruttore Gladiatore: " << nome <<"\n";
    delete arma;
}

string Gladiatore::attacca(Gladiatore &bersaglio) {
    string msg;
    int danno = arma->calcolaDanno();
    msg = nome + " attacca " + bersaglio.getNome() + " con " + arma->getNome()
              + " infliggendo " + to_string(danno) + " danni!\n";
    msg += bersaglio.subisciDanno(danno);

    return msg;
}

string Gladiatore::subisciDanno(int danno) {
    hp -= danno;
    if (hp < 0) hp = 0;
    return nome + " subisce " + to_string(danno) + " danni. HP rimanenti: " + to_string(hp) + "/" + to_string(hpMax) + "\n";
}

bool Gladiatore::isVivo() const {
    return hp > 0;
}

std::string Gladiatore::getNome() const {
    return nome;
}

int Gladiatore::getHp() const {
    return hp;
}
