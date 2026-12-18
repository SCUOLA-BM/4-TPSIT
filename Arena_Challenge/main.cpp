#include <iostream>
#include <ctime>
#include <cstdlib>
#include "Arena.h"
#include "Guerriero.h"
#include "Mago.h"
#include "Assassino.h"
#include "Golem.h"
#include "King.h"

int main() {
    // Inizializzazione seed per i numeri casuali
    srand(static_cast<unsigned int>(time(nullptr)));

    cout << "Avvio Arena Gladiatori OOP..." << std::endl;

    // Creazione dell'arena
    Arena arena;

    // Aggiunta combattenti (allocazione dinamica)
    // Un Guerriero con molta vita e armatura
    arena.aggiungiGladiatore(new Guerriero("Spartaco", 150, "Gladio di Ferro", 15, 10, 5));
    
    // Un Mago con meno vita ma potenziale danno alto
    arena.aggiungiGladiatore(new Mago("Merlino", 80, "Bastone di Quercia", 10));

    //Un assassino con media vita ma con danni critici
    arena.aggiungiGladiatore(new Assassino("Ombra", 100, "Pugnale", 15, 10));

    //Un golem con molta vita ma poco attacco
    arena.aggiungiGladiatore(new Golem("Blitzcrank", 300, "Mazza", 10, 5));

    //Un re con tanta vita e molto attacco
    arena.aggiungiGladiatore(new King("Maniglio", 200, "Spada", 30, 15));

    // Inizio dello scontro
    arena.iniziaScontro();

    cout << "\nFine del programma. Distruzione oggetti..." << std::endl;

    return 0;
}
