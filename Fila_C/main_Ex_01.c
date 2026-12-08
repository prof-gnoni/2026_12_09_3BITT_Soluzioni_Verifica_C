/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Prova personalizzata (25/11/2026)
 *  Esercizio 1: Il biglietto del cinema (3 punti)
 * ============================================================
 *  Cosa fa il programma
 *  - Chiede l'eta'.
 *  - Se l'eta' e' minore di 0 oppure maggiore di 120: "Eta' non valida!".
 *  - Da 18 anni in su: biglietto INTERO (10 euro).
 *  - Altrimenti: biglietto RIDOTTO (6 euro).
 *
 *  Cosa si ripassa: if - else if - else, condizione composta con ||.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    int eta;

    // PASSO 1: domanda e lettura
    printf("Quanti anni hai? ");
    scanf("%d", &eta);

    // PASSO 2: prima il caso sbagliato. || = "oppure": basta una condizione vera
    if (eta < 0 || eta > 120) {
        printf("Eta' non valida!\n");
    } else if (eta >= 18) {
        // PASSO 3: maggiorenne
        printf("Biglietto INTERO: 10 euro\n");
    } else {
        // tutti gli altri (da 0 a 17 anni)
        printf("Biglietto RIDOTTO: 6 euro\n");
    }
    return 0;
}
