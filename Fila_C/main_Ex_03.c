/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Prova personalizzata (25/11/2026)
 *  Esercizio 3: Il menu del giorno (3,5 punti)
 * ============================================================
 *  Cosa fa il programma
 *  - Mostra un menu con tre piatti e legge la scelta.
 *  - Con switch stampa il piatto scelto e il prezzo:
 *        1 Pizza 6 euro   2 Pasta 5 euro   3 Insalata 4 euro
 *  - Qualsiasi altro numero: "Scelta non valida!".
 *
 *  Cosa si ripassa: switch, case, break, default.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    int scelta;

    // PASSO 1: menu e lettura della scelta
    printf("=== MENU DEL GIORNO ===\n");
    printf("1) Pizza\n");
    printf("2) Pasta\n");
    printf("3) Insalata\n");
    printf("Scegli un piatto: ");
    scanf("%d", &scelta);

    // PASSO 2: switch salta al case uguale alla scelta.
    // Ogni case finisce con break, altrimenti si eseguono anche i successivi.
    switch (scelta) {
        case 1:
            printf("Hai scelto la PIZZA: 6 euro\n");
            break;
        case 2:
            printf("Hai scelto la PASTA: 5 euro\n");
            break;
        case 3:
            printf("Hai scelto l'INSALATA: 4 euro\n");
            break;
        default:
            // PASSO 3: tutti gli altri numeri
            printf("Scelta non valida!\n");
    }
    return 0;
}
