# 🛡️ Arena Gladiatori OOP - Coding Challenge

Benvenuto nel team di sviluppo di **Ancient Combat Simulator**! ⚔️

Il nostro lead developer è andato in vacanza e ci ha lasciato un prototipo dell'Arena che... beh, non funziona esattamente come previsto. Abbiamo uno scontro imminente con gli investitori tra **60 minuti** e dobbiamo sistemare i bug fondamentali del motore di gioco.

## 📝 Descrizione del Progetto
Il simulatore gestisce combattimenti tra diversi tipi di gladiatori (Guerrieri, Maghi, ecc.) sfruttando la programmazione orientata agli oggetti in C++. 

### Architettura
- `Arma`: Gestisce il danno base e i colpi critici.
- `Gladiatore`: Classe base polimorfica per tutti i combattenti.
- `Guerriero` / `Mago`: Classi derivate con abilità specifiche.
- `Arena`: Gestisce il ciclo dei turni e la memoria dei combattenti.

---

## 🎮 Funzionamento del Gioco
Il gioco simula un combattimento a turni tra due o più gladiatori all'interno di un'arena.

1.  **Inizializzazione**: Vengono creati diversi tipi di gladiatori (Guerrieri, Maghi, ecc.) e aggiunti all'Arena.
2.  **Ciclo di Combattimento**:
    *   L'arena gestisce lo scontro a turni.
    *   In ogni turno, i gladiatori si attaccano a vicenda seguendo l'ordine di inserimento.
    *   Ogni gladiatore usa la propria arma per calcolare il danno inflitto.
    *   **Guerriero**: Un combattente resistente che può mitigare i danni grazie alla sua armatura e scudo.
    *   **Mago**: Un combattente che usa il mana per lanciare potenti incantesimi (Palle di Fuoco) o attacchi base per recuperare energia.
3.  **Calcolo del Danno**: Il danno dipende dalle statistiche dell'arma e dalle abilità speciali del gladiatore. Esiste una probabilità di colpo critico.
4.  **Condizione di Vittoria**: Lo scontro prosegue finché non rimane un solo gladiatore in vita (HP > 0).

---

## 🛠️ Compilazione ed Esecuzione
Questo progetto utilizza **CMake**. 

### Usando CLion:
1. Apri la cartella del progetto in CLion.
2. Attendi il caricamento di CMake.
3. Clicca sul tasto **Run** (triangolo verde) per compilare ed eseguire il target `Arena_Challenge`.

### Da riga di comando:
```powershell
mkdir build
cd build
cmake ..
cmake --build .
.\Arena_Challenge.exe
```

---

## 🐞 Issue Tracker (I Bug da Risolvere)

### 🔴 Issue #1: Il Bug dell'Invulnerabilità (Polimorfismo)
**Sintomo:** Durante lo scontro, i gladiatori si attaccano a vicenda, i log mostrano i danni inflitti, ma gli HP del bersaglio non scendono mai! Lo scontro va in loop infinito o finisce in pareggio.
**Task:** Trova dove il bersaglio viene passato "per valore" invece che "per riferimento" nel metodo di attacco.

### 🔴 Issue #2: La Fuga di Memoria Magica (Distruttori Virtuali)
**Sintomo:** Quando il programma termina, il log del debugger mostra che i distruttori delle classi derivate (come `Mago`) non vengono mai chiamati. Questo causa leak di memoria, specialmente per il `mana` del Mago.
**Task:** Assicurati che la gerarchia delle classi supporti la distruzione polimorfica.

### 🔴 Issue #3: Implementazione del Mago
**Sintomo:** Il Mago è presente nel codice ma "medita" soltanto. Il suo costruttore non inizializza correttamente il mana e il suo metodo `attacca` è vuoto.
**Task:**
1. Completa il costruttore di `Mago` allocando dinamicamente il mana (valore iniziale 100).
2. Implementa la logica di attacco: se ha almeno 30 mana, lancia una "Palla di Fuoco" (danno doppio, consuma 30 mana); altrimenti fa un attacco base e recupera 10 mana.

### 🔴 Issue #4: Pulizia dell'Arena
**Sintomo:** L'Arena aggiunge gladiatori creati con `new`, ma non li distrugge mai.
**Task:** Implementa il distruttore di `Arena` per deallocare correttamente tutti i gladiatori presenti nel vettore `combattenti`.

---

## 🏆 Criteri di Valutazione
- **Funzionalità:** I bug sono risolti e lo scontro termina correttamente.
- **OOP:** Uso corretto di `virtual`, `override` e riferimenti.
- **Gestione Memoria:** Assenza di memory leak (verifica con i log `[DEBUG]`).
- **Pulizia del Codice:** Codice ben formattato e commentato.

---

## 🚀 Bonus Track
Hai finito in anticipo? Aggiungi una classe `Assassino` che eredita da `Gladiatore`. 
Caratteristiche suggerite:
- Ha una probabilità del 20% di schivare completamente un attacco (override di `subisciDanno`).
- I suoi attacchi critici fanno triplo danno.

---
*Buona fortuna, Gladiatore del Codice!*
