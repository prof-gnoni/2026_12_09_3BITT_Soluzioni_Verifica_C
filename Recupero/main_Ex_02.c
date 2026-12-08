/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Recupero (02/12/2026)
 *  Esercizio 2: Registro dei voti (2,5 punti) - OBBLIGATORIO
 * ============================================================
 *  Cosa fa il programma
 *  - Chiede quanti voti inserire (da 3 a 10) finche' il numero e' valido.
 *  - Legge i voti con un ciclo.
 *  - Calcola: media, voto piu' alto, numero di insufficienze (voto < 6).
 *  - Giudizio: media < 6 INSUFFICIENTE, da 6 a 8 BUONA, oltre 8 OTTIMA.
 *
 *  Cosa si ripassa: do-while, for, accumulatore, contatore, massimo.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    int n, i;
    int insufficienze = 0;  // CONTATORE
    float voto;             // i voti possono avere il mezzo voto: float
    float somma = 0;        // ACCUMULATORE
    float media;
    float max = 0;          // i voti sono positivi: si puo' partire da 0

    printf("=== REGISTRO DEI VOTI ===\n");

    // ---------- 1. Numero di voti, ripetuto finche' e' valido ----------
    do {
        printf("Quanti voti vuoi inserire? (da 3 a 10): ");
        scanf("%d", &n);
        if (n < 3 || n > 10) {
            printf("Valore non valido, riprova.\n");
        }
    } while (n < 3 || n > 10);

    // ---------- 2. Lettura dei voti ----------
    for (i = 1; i <= n; i++) {
        printf("Voto %d: ", i);
        scanf("%f", &voto);

        somma = somma + voto;
        if (voto > max) {
            max = voto;
        }
        if (voto < 6) {
            insufficienze++;
        }
    }

    // ---------- 3. Media e risultati ----------
    media = somma / n;
    printf("Media: %.1f\n", media);
    printf("Voto piu' alto: %.1f\n", max);
    printf("Insufficienze: %d\n", insufficienze);

    // ---------- 4. Giudizio a tre vie ----------
    if (media < 6) {
        printf("Media INSUFFICIENTE\n");
    } else if (media <= 8) {
        printf("Media BUONA\n");
    } else {
        printf("Media OTTIMA\n");
    }
    return 0;
}
