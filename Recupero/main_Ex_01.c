/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Recupero (02/12/2026)
 *  Esercizio 1: Iscrizione alla scuola di sci (2 punti) - OBBLIGATORIO
 * ============================================================
 *  Cosa fa il programma
 *  - Chiede eta', livello (1 principiante, 2 intermedio, 3 esperto)
 *    e se si ha la tessera del club (1 = si', 0 = no).
 *  - Dati non validi -> "Dati non validi!".
 *  - Corso:  AGONISTICO (30 euro) se eta' >= 14 E livello 3
 *            AVANZATO   (25 euro) se eta' >= 10 E livello almeno 2
 *            BASE       (20 euro) negli altri casi
 *  - Con la tessera il prezzo cala di 5 euro. Prezzo con 2 decimali.
 *
 *  Cosa si ripassa: if - else if - else, condizioni composte con && e ||.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    int eta, livello, tessera;
    float prezzo;

    // ---------- 1. Lettura dei dati ----------
    printf("=== SCUOLA DI SCI - ISCRIZIONI ===\n");
    printf("Eta' (anni): ");
    scanf("%d", &eta);
    printf("Livello (1 = principiante, 2 = intermedio, 3 = esperto): ");
    scanf("%d", &livello);
    printf("Hai la tessera del club? (1 = si', 0 = no): ");
    scanf("%d", &tessera);

    // ---------- 2. Controllo dei dati ----------
    // Basta un dato sbagliato: ||. Livello valido solo da 1 a 3.
    // Tessera sbagliata se non e' ne' 0 ne' 1: &&.
    if (eta <= 0 || livello < 1 || livello > 3 || (tessera != 0 && tessera != 1)) {
        printf("Dati non validi!\n");
    } else {
        // ---------- 3. Scelta del corso, dal piu' "difficile" ----------
        // Le condizioni si confrontano con == e >=, mai con = (assegnazione).
        // Si separano con && : la virgola NON significa "e".
        if (eta >= 14 && livello == 3) {
            printf("Corso: AGONISTICO\n");
            prezzo = 30.0f;
        } else if (eta >= 10 && livello >= 2) {
            printf("Corso: AVANZATO\n");
            prezzo = 25.0f;
        } else {
            printf("Corso: BASE\n");
            prezzo = 20.0f;
        }

        // ---------- 4. Sconto tessera: 5 euro ----------
        if (tessera == 1) {
            prezzo = prezzo - 5;
        }

        // ---------- 5. Risultato ----------
        printf("Prezzo da pagare: %.2f euro\n", prezzo);
    }
    return 0;
}

/*
 *  Errori frequenti visti nella verifica
 *  - if (livello = 3, eta >= 14): = assegna e la virgola non vuol dire "e".
 *  - && al posto di || nel controllo dei dati non validi.
 *  - Prezzi scritti a mano per alcuni casi invece di calcolare lo sconto.
 *  - Virgolette non chiuse nella printf: il programma non compila.
 */
