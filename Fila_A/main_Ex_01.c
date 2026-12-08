/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Fila A (25/11/2026)
 *  Esercizio 1: Parco Avventura (2 punti) - OBBLIGATORIO
 * ============================================================
 *  Cosa fa il programma
 *  - Chiede eta', altezza e se si ha la tessera socio (1 = si', 0 = no).
 *  - Se i dati non sono validi stampa "Dati non validi!".
 *  - Altrimenti sceglie il percorso:
 *        ROSSO  (18 euro) se eta' >= 14 E altezza >= 150
 *        VERDE  (12 euro) se eta' >= 8  E altezza >= 120
 *        BABY   ( 6 euro) in tutti gli altri casi
 *  - Con la tessera socio il prezzo cala di 3 euro.
 *  - Stampa il prezzo con 2 decimali.
 *
 *  Cosa si ripassa: if - else if - else, condizioni composte con && e ||.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    // Dati interi: eta' e altezza non hanno decimali, la tessera vale 0 o 1
    int eta, altezza, tessera;
    // Il prezzo deve essere stampato con 2 decimali: serve un float
    float prezzo;

    // ---------- 1. Lettura dei dati ----------
    printf("=== PARCO AVVENTURA - BIGLIETTERIA ===\n");
    printf("Eta' (anni): ");
    scanf("%d", &eta);                 // & = "metti il valore DENTRO la variabile eta"
    printf("Altezza (cm): ");
    scanf("%d", &altezza);
    printf("Hai la tessera socio? (1 = si', 0 = no): ");
    scanf("%d", &tessera);

    // ---------- 2. Controllo dei dati ----------
    // Basta UN dato sbagliato per fermarsi: per questo si usa || (OR).
    // La tessera e' sbagliata se NON e' 0 E NON e' 1: qui serve && (AND).
    // Attenzione: "tessera != 0 || tessera != 1" sarebbe SEMPRE vero!
    if (eta <= 0 || altezza <= 0 || (tessera != 0 && tessera != 1)) {
        printf("Dati non validi!\n");
    } else {
        // ---------- 3. Scelta del percorso ----------
        // Si parte dal caso piu' "difficile" (ROSSO): se lo controllassimo
        // dopo il VERDE, un ragazzo di 15 anni finirebbe nel VERDE.
        // Le due condizioni devono valere INSIEME: si usa && (AND).
        if (eta >= 14 && altezza >= 150) {
            printf("Percorso: ROSSO\n");
            prezzo = 18.0f;
        } else if (eta >= 8 && altezza >= 120) {
            printf("Percorso: VERDE\n");
            prezzo = 12.0f;
        } else {
            printf("Percorso: BABY\n");
            prezzo = 6.0f;
        }

        // ---------- 4. Sconto tessera ----------
        // Lo sconto e' di 3 EURO (non del 3%): si sottrae dal prezzo.
        if (tessera == 1) {            // == confronta, = assegnerebbe!
            prezzo = prezzo - 3;
        }

        // ---------- 5. Risultato ----------
        // %.2f stampa il float con 2 cifre dopo la virgola
        printf("Prezzo da pagare: %.2f euro\n", prezzo);
    }
    return 0;
}

/*
 *  Errori frequenti visti nella verifica
 *  - scanf("%d", eta) senza &: il programma si blocca.
 *  - if (tessera = 1): con un solo = si ASSEGNA 1, la condizione e' sempre vera.
 *  - Sconto scritto come 3/100: tra interi vale 0 (divisione intera).
 *  - Prezzo stampato con %d o senza %.2f.
 */
