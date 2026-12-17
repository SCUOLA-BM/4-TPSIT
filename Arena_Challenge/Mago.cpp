#include "Mago.h"
#include <iostream>

using namespace std;

Mago::Mago(string nome, int hpMax, string nomeBastone, int dannoBase)
    : Gladiatore(nome, hpMax, nomeBastone, dannoBase, 0) {
    mana = new int(100);
}

Mago::~Mago() {
    cout << "[DEBUG] Distruttore Mago: " << nome << std::endl;
    delete mana;
}

string Mago::attacca(Gladiatore& bersaglio) {
    string msg;
    if (*mana >= 30) {
        int danno = arma->calcolaDanno();
        *mana -= 30;
        msg = "[Mago | mana " + to_string(*mana) + "] " + nome
            + " lancia una palla di fuoco verso " + bersaglio.getNome() + "!\n";
        msg += bersaglio.subisciDanno(danno * 2);
    } else {
        int danno = arma->calcolaDanno();
        *mana += 10;
        msg = "[Mago | mana " + to_string(*mana) + "] " + nome
            + " lancia una magia base verso " + bersaglio.getNome() + "!\n";
        msg += bersaglio.subisciDanno(danno);
    }
    return msg;
}
