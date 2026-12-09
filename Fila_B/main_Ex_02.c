/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Fila B (25/11/2026)
 *  Esercizio 2: Diario di corsa (2,5 punti) - OBBLIGATORIO
 * ============================================================
 *  Cosa fa il programma
 *  - Chiede quanti giorni di allenamento (da 3 a 7) e ripete la domanda
 *    finche' il numero non e' valido.
 *  - Legge con un ciclo i km percorsi ogni giorno.
 *  - Calcola: totale, media, record (massimo), giorni con almeno 5 km.
 *  - Giudizio: media < 3 LEGGERO, da 3 a 8 BUONO, oltre 8 DA ATLETA.
 *
 *  Cosa si ripassa: do-while, for, accumulatore, contatore, massimo.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    int giorni;             // quanti giorni
    int i;                  // contatore del ciclo
    int giorniBuoni = 0;    // CONTATORE dei giorni con almeno 5 km
    float km;               // km del giorno (con decimali: float e %f)
    float totale = 0;       // ACCUMULATORE
    float media;
    float max = 0;          // i km non sono mai negativi: si puo' partire da 0

    printf("=== DIARIO DI CORSA ===\n");

    // ---------- 1. Numero di giorni, ripetuto finche' e' valido ----------
    // 3 e 7 sono COMPRESI: non valido se < 3 oppure > 7
    do {
        printf("Quanti giorni di allenamento? (da 3 a 7): ");
        scanf("%d", &giorni);
        if (giorni < 3 || giorni > 7) {
            printf("Valore non valido, riprova.\n");
        }
    } while (giorni < 3 || giorni > 7);

    // ---------- 2. Lettura dei km: UN solo scanf dentro il ciclo ----------
    for (i = 0; i < giorni; i++) {
        printf("Km percorsi il giorno %d: ", i + 1);
        scanf("%f", &km);

        totale = totale + km;       // accumulo
        if (km > max) {             // nuovo record?
            max = km;
        }
        if (km >= 5) {              // giorno "buono"?
            giorniBuoni++;
        }
    }

    // ---------- 3. Media, dopo il ciclo ----------
    media = totale / giorni;

    // ---------- 4. Risultati ----------
    printf("Totale: %.1f km\n", totale);
    printf("Media: %.1f km al giorno\n", media);
    printf("Record: %.1f km\n", max);
    printf("Giorni con almeno 5 km: %d\n", giorniBuoni);

    // ---------- 5. Giudizio a tre vie ----------
    if (media < 3) {
        printf("Allenamento LEGGERO\n");
    } else if (media <= 8) {
        printf("Allenamento BUONO\n");
    } else {
        printf("Allenamento DA ATLETA!\n");
    }
    return 0;
}

/*
 *  Errori frequenti visti nella verifica
 *  - Sette scanf scritti uno sotto l'altro invece di un ciclo.
 *  - Sempre 5 valori fissi invece del numero di giorni scelto.
 *  - Condizione impossibile (giorni < 3 && giorni > 7) o sempre vera
 *    (giorni >= 3 || giorni <= 7) nel controllo.
 *  - Totale e media calcolati PRIMA di leggere i km.
 *  - %d per leggere una variabile float.
 */
