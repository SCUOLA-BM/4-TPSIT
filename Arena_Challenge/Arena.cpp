#include "Arena.h"
#include <iostream>

using namespace std;

Arena::Arena() {}

Arena::~Arena() {
    for (size_t i = 0; i < combattenti.size(); i++) {
        delete combattenti[i];
    }
    combattenti.clear();
    cout << "[DEBUG] Distruttore Arena chiamato." << std::endl;
}

void Arena::aggiungiGladiatore(Gladiatore* g) {
    combattenti.push_back(g);
}

void Arena::iniziaScontro() {
    if (combattenti.size() < 2) {
        cout << "Non ci sono abbastanza gladiatori per uno scontro!" << endl;
        return;
    }

    cout << "--- BENVENUTI NELL'ARENA DEI GLADIATORI ---" << endl;
    cout << "Partecipanti:";
    for (Gladiatore* g : combattenti) {
        cout << " " << g->getNome();
    }
    cout << endl;

    int turno = 1;
    while (true) {
        int vivi = 0;
        for (Gladiatore* g : combattenti) {
            if (g->isVivo()) vivi++;
        }
        if (vivi <= 1 || turno > 50) break;

        cout << "\nTURNO " << turno << endl;

        for (Gladiatore* g : combattenti) {
            if (g->isVivo()) {
                cout << "  - " << g->getNome() << ": " << g->getHp() << " HP" << endl;
            }
        }

        for (size_t i = 0; i < combattenti.size(); i++) {
            Gladiatore* attaccante = combattenti[i];
            if (!attaccante->isVivo()) continue;

            // Cerca il prossimo gladiatore vivo
            Gladiatore* bersaglio = nullptr;
            for (size_t j = 0; j < combattenti.size(); j++) {
                size_t k = (i + 1 + j) % combattenti.size();
                if (k != i && combattenti[k]->isVivo()) {
                    bersaglio = combattenti[k];
                    break;
                }
            }
            if (bersaglio != nullptr) {
                cout << attaccante->attacca(*bersaglio);
            }
        }
        turno++;
    }

    cout << "\n-------------------------------------------" << endl;
    for (Gladiatore* g : combattenti) {
        if (g->isVivo()) {
            cout << "IL VINCITORE E': " << g->getNome()
                << " (HP rimanenti: " << g->getHp() << ")!" << endl;
            return;
        }
    }
    cout << "SCONTRO TERMINATO IN PAREGGIO O STALLO!" << endl;
}
