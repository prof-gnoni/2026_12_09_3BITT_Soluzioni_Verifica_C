/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Fila A (25/11/2026)
 *  Esercizio 2: Stazione meteo (2,5 punti) - OBBLIGATORIO
 * ============================================================
 *  Cosa fa il programma
 *  - Chiede quante temperature inserire (da 3 a 10) e ripete la
 *    domanda finche' il numero non e' valido.
 *  - Legge le temperature con un ciclo.
 *  - Calcola: media, temperatura massima, quante sono sotto zero.
 *  - Giudizio: media < 5 FREDDA, da 5 a 20 MITE, oltre 20 CALDA.
 *
 *  Cosa si ripassa: do-while per controllare un dato, ciclo for,
 *  accumulatore (somma), contatore, ricerca del massimo.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    int n;                  // quante temperature
    int i;                  // contatore del ciclo
    int sottoZero = 0;      // CONTATORE: parte da 0
    float t;                // la temperatura appena letta (ha i decimali)
    float somma;            // ACCUMULATORE: parte da 0
    float media;
    // Massimo: si parte da un valore piu' basso di qualsiasi temperatura
    // possibile, cosi' la prima temperatura letta diventa subito il massimo.
    // (Partire da 0 non funziona se tutte le temperature sono negative!)
    float max = -1000;

    printf("=== STAZIONE METEO ===\n");

    // ---------- 1. Numero di temperature, ripetuto finche' e' valido ----------
    // do-while: la domanda si fa ALMENO una volta e si ripete se il valore
    // e' fuori dall'intervallo 3-10.
    do {
        printf("Quante temperature vuoi inserire? (da 3 a 10): ");
        scanf("%d", &n);
        if (n < 3 || n > 10) {
            printf("Valore non valido, riprova.\n");
        }
    } while (n < 3 || n > 10);

    // ---------- 2. Lettura delle temperature ----------
    // Il for si ripete esattamente n volte: i vale 1, 2, ..., n
    somma = 0;
    for (i = 0; i < n; i++) {
        printf("Temperatura %d: ", i+1);
        scanf("%f", &t);            // %f perche' t e' un float

        somma = somma + t;          // accumulo: aggiungo la nuova temperatura

        if (t > max) {              // trovo una temperatura piu' alta?
            max = t;                // allora e' lei il nuovo massimo
        }
        if (t < 0) {                // e' sotto zero?
            sottoZero++;            // la conto (sottoZero = sottoZero + 1)
        }
    }

    // ---------- 3. Media ----------
    // Si calcola DOPO il ciclo, quando la somma e' completa.
    media = somma / n;

    // ---------- 4. Risultati ----------
    printf("Media: %.1f gradi\n", media);
    printf("Massima: %.1f gradi\n", max);
    printf("Temperature sotto zero: %d\n", sottoZero);

    // ---------- 5. Giudizio a tre vie ----------
    // Con media = 5 la giornata e' MITE: per questo "< 5" e non "<= 5".
    if (media < 5) {
        printf("Giornata FREDDA\n");
    } else if (media <= 20) {
        printf("Giornata MITE\n");
    } else {
        printf("Giornata CALDA\n");
    }
    return 0;
}

/*
 *  Errori frequenti visti nella verifica
 *  - for (i = temp; ...) oppure condizioni come i == temp: il ciclo non
 *    parte o non si ferma. Lo schema giusto e': for (i = 0; i < n; i++).
 *  - scanf fuori dal ciclo: si legge una sola temperatura.
 *  - somma non inizializzata a 0: la media esce con numeri casuali.
 *  - Media calcolata DENTRO il ciclo o PRIMA di leggere i valori.
 *  - Array dichiarato con una dimensione non ancora letta (temp[n] con n = 0).
 */
