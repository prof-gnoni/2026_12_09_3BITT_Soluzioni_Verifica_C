# Soluzioni della verifica di Laboratorio C – 3B ITT

Soluzioni commentate di **tutti gli esercizi** della verifica di laboratorio in C:
Fila A e Fila B del 25/11/2026, recupero del 02/12/2026 e prova personalizzata.
Ogni file spiega in cima che cosa fa il programma; nel codice ogni passaggio è commentato.
In fondo a molti file ci sono gli **errori più frequenti** visti nella correzione.

## Contenuto

| Cartella | Prova | Esercizi |
|---|---|---|
| `Fila_A/` | Fila A – 25/11/2026 | 4: 1 e 2 obbligatori, 3 e 4 di completamento (*) |
| `Fila_B/` | Fila B – 25/11/2026 | 4: 1 e 2 obbligatori, 3 e 4 di completamento (*) |
| `Recupero/` | Recupero – 02/12/2026 | 4: 1 e 2 obbligatori, 3 e 4 di completamento (*) |
| `Fila_C` | Prova personalizzata – 25/11/2026 | 3 |

**Fila A – 25/11/2026**

- `Fila_A_Ex_01` → [`Fila_A/main_Ex_01.c`](Fila_A/main_Ex_01.c) – Parco Avventura
- `Fila_A_Ex_02` → [`Fila_A/main_Ex_02.c`](Fila_A/main_Ex_02.c) – Stazione meteo
- `Fila_A_Ex_03` → [`Fila_A/main_Ex_03.c`](Fila_A/main_Ex_03.c) – Albero di Natale
- `Fila_A_Ex_04` → [`Fila_A/main_Ex_04.c`](Fila_A/main_Ex_04.c) – Cassa dello Snack Bar

**Fila B – 25/11/2026**

- `Fila_B_Ex_01` → [`Fila_B/main_Ex_01.c`](Fila_B/main_Ex_01.c) – Noleggio monopattini
- `Fila_B_Ex_02` → [`Fila_B/main_Ex_02.c`](Fila_B/main_Ex_02.c) – Diario di corsa
- `Fila_B_Ex_03` → [`Fila_B/main_Ex_03.c`](Fila_B/main_Ex_03.c) – Freccia
- `Fila_B_Ex_04` → [`Fila_B/main_Ex_04.c`](Fila_B/main_Ex_04.c) – Game Card

**Recupero – 02/12/2026**

- `Recupero_Ex_01` → [`Recupero/main_Ex_01.c`](Recupero/main_Ex_01.c) – Iscrizione alla scuola di sci
- `Recupero_Ex_02` → [`Recupero/main_Ex_02.c`](Recupero/main_Ex_02.c) – Registro dei voti
- `Recupero_Ex_03` → [`Recupero/main_Ex_03.c`](Recupero/main_Ex_03.c) – Casetta
- `Recupero_Ex_04` → [`Recupero/main_Ex_04.c`](Recupero/main_Ex_04.c) – Cassa del cinema

**Prova personalizzata – 25/11/2026**

- `Personalizzata_Ex_01` → [`Fila_C`](Fila_C/main_Ex_01.c) – Il biglietto del cinema
- `Personalizzata_Ex_02` → [`Fila_C`](Fila_C/main_Ex_02.c) – La riga di stelle
- `Personalizzata_Ex_03` → [`Fila_C`](Fila_C/main_Ex_03.c) – Il menu del giorno

## Un solo progetto, tanti esercizi: come funziona

Un programma C può avere **una sola funzione `main()`**. Se in un progetto CLion mettessimo due file con `main()` nello stesso programma, la compilazione darebbe l'errore *multiple definition of `main`*.

La soluzione è usare **un eseguibile per ogni esercizio**. Nel file `CMakeLists.txt` c'è una riga per ogni esercizio:

```cmake
add_executable(Fila_A_Ex_01 Fila_A/main_Ex_01.c)
add_executable(Fila_A_Ex_02 Fila_A/main_Ex_02.c)
```

- il primo nome (`Fila_A_Ex_01`) è il nome del programma che CLion costruisce;
- il secondo è il file `.c` che contiene il suo `main()`.

Ogni eseguibile è un programma indipendente: gli esercizi stanno nello stesso progetto e nello stesso repository, ma non si disturbano.
CLion crea da solo una **configurazione di avvio** per ogni eseguibile: si sceglie quale esercizio avviare dal menu in alto a destra.

**Per aggiungere un esercizio:** crea il file `.c` nella cartella giusta, aggiungi la riga `add_executable(...)` nel `CMakeLists.txt` e in CLion fai **File → Reload CMake Project**.

## Come aprirlo in CLion

**Dal repository GitHub** (sul PC del laboratorio, con il proprio account):
1. In CLion, se non c'è nessun progetto aperto: pulsante **Clone Repository** nella finestra iniziale. Con un progetto aperto: menu **Git → Clone** (se il menu Git non c'è: **File → New → Project from Version Control**).
2. Incolla l'indirizzo del repository, scegli la cartella e premi **Clone**. Alla domanda sulla sicurezza scegli **Trust Project**.

**Dallo zip:**
1. Estrai lo zip.
2. In CLion: **File → Open…**, seleziona la cartella `2026_12_09_3BITT_Soluzioni_Verifica_C` e premi **Open**.

**Per avviare un esercizio:**
1. Aspetta che CLion finisca di caricare il progetto (barra in basso).
2. In alto a destra apri il menu delle configurazioni e scegli l'esercizio (per esempio `Fila_B_Ex_02`).
3. Premi il triangolo verde **Run**. Il programma parte nella finestra **Run** in basso: scrivi lì i dati e premi Invio.

## Nota
La riga `setbuf(stdout, NULL);` all'inizio dei `main()` serve solo a far comparire subito le scritte nella console di CLion: non fa parte di quello che chiedeva la verifica.
