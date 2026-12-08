/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Prova personalizzata (25/11/2026)
 *  Esercizio 2: La riga di stelle (3,5 punti)
 * ============================================================
 *  Cosa fa il programma
 *  - Chiede quante stelle stampare.
 *  - Se il numero e' minore di 1 oppure maggiore di 20: "Numero non valido!".
 *  - Altrimenti stampa n asterischi sulla stessa riga, va a capo e
 *    scrive quante stelle ha stampato.
 *
 *  Cosa si ripassa: il ciclo for.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    int n;      // quante stelle
    int i;      // contatore del ciclo

    // PASSO 1: domanda e lettura
    printf("Quante stelle vuoi? ");
    scanf("%d", &n);

    // PASSO 2: controllo del numero
    if (n < 1 || n > 20) {
        printf("Numero non valido!\n");
    } else {
        // PASSO 3: il ciclo for ripete la printf n volte.
        // i parte da 1, arriva a n, e a ogni giro aumenta di 1.
        for (i = 1; i <= n; i++) {
            printf("*");
        }
        // PASSO 4: a capo (fuori dal ciclo!) e messaggio finale
        printf("\n");
        printf("Hai stampato %d stelle.\n", n);
    }
    return 0;
}

/*
 *  Attenzione: dopo "else" bisogna scrivere il ciclo completo,
 *  for (inizio; condizione; aggiornamento) { ... }.
 *  Un "else for" lasciato a meta' non compila.
 */
