/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Recupero (02/12/2026)
 *  Esercizio 4 (*): Cassa del cinema (3 punti) - COMPLETAMENTO
 * ============================================================
 *  Cosa fa il programma
 *  - Mostra un menu che si ripete finche' non si sceglie 0:
 *        1) Intero 8.00   2) Ridotto 5.50   3) Popcorn 4.00
 *        4) Mostra conto  0) Paga ed esci
 *  - Ogni articolo si aggiunge al totale e si conta.
 *  - Con 0: senza acquisti "Nessun acquisto. Arrivederci!", altrimenti
 *    sconto di 2 euro se il totale supera 20 euro e conto finale.
 *
 *  Cosa si ripassa: menu con do-while + switch, case, break, default.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    int scelta;
    int articoli = 0;       // CONTATORE
    float totale = 0;       // ACCUMULATORE

    do {
        printf("\n===== CINEMA LEVI =====\n");
        printf("1) Biglietto intero   8.00 euro\n");
        printf("2) Biglietto ridotto  5.50 euro\n");
        printf("3) Popcorn            4.00 euro\n");
        printf("4) Mostra conto\n");
        printf("0) Paga ed esci\n");
        printf("Scelta: ");
        scanf("%d", &scelta);

        switch (scelta) {
            case 1:
                totale = totale + 8.00f;
                articoli++;
                printf("Aggiunto: Biglietto intero\n");
                break;
            case 2:
                totale = totale + 5.50f;
                articoli++;
                printf("Aggiunto: Biglietto ridotto\n");
                break;
            case 3:
                totale = totale + 4.00f;
                articoli++;
                printf("Aggiunto: Popcorn\n");
                break;
            case 4:
                printf("Articoli: %d - Totale parziale: %.2f euro\n", articoli, totale);
                break;
            case 0:
                if (articoli == 0) {
                    printf("Nessun acquisto. Arrivederci!\n");
                } else {
                    if (totale > 20) {          // "supera 20": > e non >=
                        totale = totale - 2;    // sconto di 2 EURO
                        printf("Sconto di 2 euro applicato!\n");
                    }
                    printf("Articoli: %d - Totale da pagare: %.2f euro\n", articoli, totale);
                }
                break;
            default:
                printf("Scelta non valida!\n");
        }
    } while (scelta != 0);
    return 0;
}
