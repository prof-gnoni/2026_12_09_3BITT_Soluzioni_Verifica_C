/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Fila A (25/11/2026)
 *  Esercizio 3 (*): Albero di Natale (2,5 punti) - COMPLETAMENTO
 * ============================================================
 *  Cosa fa il programma
 *  - Chiede l'altezza h dell'albero (da 2 a 12) finche' e' valida.
 *  - Disegna la chioma: h righe, a forma di piramide centrata.
 *  - Disegna il tronco: 2 righe con un '#' al centro.
 *
 *  Esempio con h = 4:
 *         *
 *        ***
 *       *****
 *      *******
 *         #
 *         #
 *
 *  Cosa si ripassa: cicli annidati (un ciclo dentro l'altro).
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    int h;      // altezza della chioma
    int riga;   // numero della riga che sto disegnando
    int j;      // contatore per i caratteri della riga

    // ---------- 1. Altezza, ripetuta finche' e' valida ----------
    do {
        printf("Altezza dell'albero (da 2 a 12): ");
        scanf("%d", &h);
    } while (h < 2 || h > 12);

    // ---------- 2. Chioma ----------
    // Per ogni riga (da 1 a h) si stampano:
    //   - h - riga spazi       (sempre meno spazi scendendo)
    //   - 2 * riga - 1 stelle  (1, 3, 5, 7, ... stelle)
    // e poi si va a capo.
    for (riga = 1; riga <= h; riga++) {
        // STAMPO GLI SPAZI " "
        for (j = 1; j <= h - riga; j++) {
            printf(" ");
        }
        for (j = 1; j <= 2 * riga - 1; j++) {
            printf("*");
        }
        printf("\n");               // fine della riga
    }

    // ---------- 3. Tronco ----------
    // 2 righe uguali. Il centro della chioma e' alla colonna h,
    // quindi prima del '#' servono h - 1 spazi.
    for (riga = 1; riga <= 2; riga++) {
        for (j = 1; j <= h - 1; j++) {
            printf(" ");
        }
        printf("#\n");
    }
    return 0;
}

/*
 *  Errori frequenti visti nella verifica
 *  - Ciclo delle righe che parte da 0: stampa una riga vuota in piu'.
 *  - Tronco disegnato con caratteri diversi o con piu' righe del richiesto.
 *  - Spazi e stelle nello stesso ciclo: la figura non resta centrata.
 */
