/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Fila B (25/11/2026)
 *  Esercizio 3 (*): Freccia (2,5 punti) - COMPLETAMENTO
 * ============================================================
 *  Cosa fa il programma
 *  - Chiede l'altezza h della punta (da 2 a 12) finche' e' valida.
 *  - Disegna l'asta: 2 righe con un '#' al centro.
 *  - Disegna la punta verso il basso: una piramide capovolta di h righe.
 *
 *  Esempio con h = 4:
 *         #
 *         #
 *      *******
 *       *****
 *        ***
 *         *
 *
 *  Cosa si ripassa: cicli annidati, ciclo che conta all'indietro.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    int h, riga, j;

    // ---------- 1. Altezza, ripetuta finche' e' valida ----------
    do {
        printf("Altezza della freccia (da 2 a 12): ");
        scanf("%d", &h);
    } while (h < 2 || h > 12);

    // ---------- 2. Asta ----------
    // Il centro della figura e' alla colonna h: prima del '#' servono h - 1 spazi.
    for (riga = 1; riga <= 2; riga++) {
        for (j = 1; j <= h - 1; j++) {
            printf(" ");
        }
        printf("#\n");
    }

    // ---------- 3. Punta: piramide capovolta ----------
    // Stesse formule della piramide normale (h - riga spazi,
    // 2 * riga - 1 stelle), ma il ciclo conta ALL'INDIETRO: da h a 1.
    for (riga = h; riga >= 1; riga--) {
        for (j = 1; j <= h - riga; j++) {
            printf(" ");
        }
        for (j = 1; j <= 2 * riga - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
