/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Fila A (25/11/2026)
 *  Esercizio 4 (*): Cassa dello Snack Bar (3 punti) - COMPLETAMENTO
 * ============================================================
 *  Cosa fa il programma
 *  - Mostra un menu che si ripete finche' non si sceglie 0:
 *        1) Hot dog 4.50   2) Patatine 2.50   3) Bibita 2.00
 *        4) Mostra conto   0) Paga ed esci
 *  - Ogni prodotto scelto si aggiunge al totale e si conta.
 *  - Con 0: se non si e' comprato nulla stampa "Nessun acquisto.
 *    Arrivederci!", altrimenti applica lo sconto del 10% se il totale
 *    e' almeno 15 euro e stampa il conto finale.
 *  - Una scelta non prevista stampa "Scelta non valida!".
 *
 *  Cosa si ripassa: menu con do-while + switch, case, break, default.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    int scelta;             // voce del menu scelta dall'utente
    int prodotti = 0;       // CONTATORE dei prodotti comprati
    float totale = 0;       // ACCUMULATORE del conto (con i centesimi)

    // ---------- Menu ripetuto ----------
    // do-while: il menu compare almeno una volta e si ripete
    // finche' la scelta e' diversa da 0.
    do {
        printf("\n===== SNACK BAR =====\n");
        printf("1) Hot dog    4.50 euro\n");
        printf("2) Patatine   2.50 euro\n");
        printf("3) Bibita     2.00 euro\n");
        printf("4) Mostra conto\n");
        printf("0) Paga ed esci\n");
        printf("Scelta: ");
        scanf("%d", &scelta);           // senza & la scelta non viene letta!

        // switch: salta direttamente al case uguale alla scelta.
        // Attenzione: NIENTE punto e virgola dopo switch (scelta)!
        switch (scelta) {
            case 1:
                totale = totale + 4.50f;    // si AGGIUNGE al totale (non si sostituisce)
                prodotti++;
                printf("Aggiunto: Hot dog\n");
                break;                      // break = esci dallo switch
            case 2:
                totale = totale + 2.50f;
                prodotti++;
                printf("Aggiunto: Patatine\n");
                break;
            case 3:
                totale = totale + 2.00f;
                prodotti++;
                printf("Aggiunto: Bibita\n");
                break;
            case 4:
                printf("Prodotti: %d - Totale parziale: %.2f euro\n", prodotti, totale);
                break;
            case 0:
                // Uscita: due casi diversi
                if (prodotti == 0) {
                    printf("Nessun acquisto. Arrivederci!\n");
                } else {
                    if (totale >= 15) {
                        printf("Sconto 10%% applicato!\n");     // %% stampa il simbolo %
                        totale = totale * 0.9f;                 // -10% = moltiplicare per 0,9
                    }
                    printf("Prodotti: %d - Totale da pagare: %.2f euro\n", prodotti, totale);
                }
                break;
            default:
                // Qualsiasi altro numero
                printf("Scelta non valida!\n");
        }
    } while (scelta != 0);
    return 0;
}

/*
 *  Errori frequenti visti nella verifica
 *  - Menu stampato una sola volta: manca il do-while intorno.
 *  - switch (scelta); con il punto e virgola: i case restano "staccati".
 *  - case senza break: si eseguono anche i case successivi.
 *  - totale == 4.50 oppure totale = 4.50: confronta o sostituisce invece
 *    di aggiungere. Si scrive totale = totale + 4.50.
 *  - Variabili totale e contatore non inizializzate a 0.
 */
