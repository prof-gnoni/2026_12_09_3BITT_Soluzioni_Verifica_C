/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Recupero (02/12/2026)
 *  Esercizio 3 (*): Casetta (2,5 punti) - COMPLETAMENTO
 * ============================================================
 *  Cosa fa il programma
 *  - Chiede l'altezza h del tetto (da 2 a 12) finche' e' valida.
 *  - Disegna il tetto: piramide centrata di h righe.
 *  - Disegna il muro: h - 1 righe, ognuna con 1 spazio e 2*h - 3 caratteri '#'.
 *
 *  Esempio con h = 4:
 *         *
 *        ***
 *       *****
 *      *******
 *       #####
 *       #####
 *       #####
 *
 *  Cosa si ripassa: cicli annidati.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    int h, riga, j;

    // ---------- 1. Altezza, ripetuta finche' e' valida ----------
    do {
        printf("Altezza del tetto (da 2 a 12): ");
        scanf("%d", &h);
    } while (h < 2 || h > 12);

    // ---------- 2. Tetto: piramide centrata ----------
    // riga 1..h: h - riga spazi e 2 * riga - 1 stelle
    for (riga = 1; riga <= h; riga++) {
        for (j = 1; j <= h - riga; j++) {
            printf(" ");
        }
        for (j = 1; j <= 2 * riga - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    // ---------- 3. Muro ----------
    // L'ultima riga del tetto e' larga 2*h - 1: il muro e' piu' stretto
    // di 2 caratteri (2*h - 3) e si sposta di 1 spazio per restare centrato.
    for (riga = 1; riga <= h - 1; riga++) {
        printf(" ");
        for (j = 1; j <= 2 * h - 3; j++) {
            printf("#");
        }
        printf("\n");
    }
    return 0;
}
