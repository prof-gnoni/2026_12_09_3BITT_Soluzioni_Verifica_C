/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Fila B (25/11/2026)
 *  Esercizio 4 (*): Game Card (3 punti) - COMPLETAMENTO
 * ============================================================
 *  Cosa fa il programma
 *  - Mostra un menu che si ripete finche' non si sceglie 0:
 *        1) Ricarica   2) Gioca (1.50 euro)   3) Mostra saldo   0) Esci
 *  - Ricarica: legge l'importo e lo aggiunge solo se e' maggiore di 0.
 *  - Gioca: solo se il credito basta; scala 1.50 e conta la partita.
 *  - Esci: stampa saldo e partite; con almeno 5 partite stampa il
 *    bonus fedelta'.
 *  - Una scelta non prevista stampa "Scelta non valida!".
 *
 *  Cosa si ripassa: menu con do-while + switch, if dentro i case.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    int scelta;
    int partite = 0;        // CONTATORE
    float saldo = 0;        // il saldo parte da 0 (va inizializzato!)
    float importo;          // importo della ricarica

    do {
        printf("\n===== GAME CARD =====\n");
        printf("1) Ricarica\n");
        printf("2) Gioca una partita (1.50 euro)\n");
        printf("3) Mostra saldo\n");
        printf("0) Esci\n");
        printf("Scelta: ");
        scanf("%d", &scelta);           // "%d" e &scelta: si legge il numero

        switch (scelta) {
            case 1:
                // Ricarica: l'importo lo decide l'utente
                printf("Importo da ricaricare: ");
                scanf("%f", &importo);
                if (importo > 0) {
                    saldo = saldo + importo;    // si AGGIUNGE al saldo
                    printf("Ricarica effettuata.\n");
                } else {
                    printf("Importo non valido!\n");
                }
                break;
            case 2:
                // Si gioca solo se il credito basta
                if (saldo >= 1.50f) {
                    saldo = saldo - 1.50f;
                    partite++;
                    printf("Buon divertimento!\n");
                } else {
                    printf("Credito insufficiente!\n");
                }
                break;
            case 3:
                printf("Saldo: %.2f euro - Partite giocate: %d\n", saldo, partite);
                break;
            case 0:
                printf("Saldo residuo: %.2f euro - Partite giocate: %d\n", saldo, partite);
                if (partite >= 5) {
                    printf("BONUS FEDELTA': la prossima partita e' gratis!\n");
                }
                printf("Arrivederci!\n");
                break;
            default:
                printf("Scelta non valida!\n");
        }
    } while (scelta != 0);
    return 0;
}

/*
 *  Errori frequenti visti nella verifica
 *  - scanf("risposta\n") invece di scanf("%d", &risposta): la scelta non
 *    viene mai letta.
 *  - Ciclo con condizione scelta == 0: il menu si ripete solo se si sceglie 0.
 *  - Ricarica che sostituisce il saldo (saldo = importo) invece di aggiungere.
 *  - Partita giocata senza controllare il credito.
 *  - switch vuoto o senza break.
 */
