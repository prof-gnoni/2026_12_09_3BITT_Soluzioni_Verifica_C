/*
 * ============================================================
 *  Verifica di Laboratorio C - 3B ITT - Fila B (25/11/2026)
 *  Esercizio 1: Noleggio monopattini (2 punti) - OBBLIGATORIO
 * ============================================================
 *  Cosa fa il programma
 *  - Chiede eta', ore di noleggio e se si e' studenti (1 = si', 0 = no).
 *  - Dati non validi -> "Dati non validi!".
 *  - Eta' sotto i 14 anni -> "Noleggio non consentito: eta' minima 14 anni."
 *  - Costo:  fino a 2 ore   3,00 euro all'ora
 *            da 3 a 8 ore   2,50 euro all'ora
 *            oltre 8 ore    20 euro fissi (tariffa giornaliera)
 *  - Studenti con almeno 3 ore: sconto del 20%.
 *  - Stampa il costo con 2 decimali.
 *
 *  Cosa si ripassa: if - else if - else, condizioni composte, calcoli con float.
 * ============================================================
 */
#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);   // fa comparire subito le scritte nella console di CLion

    int eta, ore, studente;     // dati interi
    float costo;                // il costo ha i centesimi

    // ---------- 1. Lettura dei dati ----------
    printf("=== NOLEGGIO MONOPATTINI ===\n");
    printf("Eta' (anni): ");
    scanf("%d", &eta);
    printf("Ore di noleggio: ");
    scanf("%d", &ore);
    printf("Sei uno studente? (1 = si', 0 = no): ");
    scanf("%d", &studente);

    // ---------- 2. Controlli, in ordine ----------
    // Prima i dati non validi, poi l'eta' minima, poi il calcolo.
    // "studente != 0 && studente != 1": non e' ne' 0 ne' 1.
    // Con || al posto di && la condizione sarebbe SEMPRE vera.
    if (eta <= 0 || ore <= 0 || (studente != 0 && studente != 1)) {
        printf("Dati non validi!\n");
    } else if (eta < 14) {
        printf("Noleggio non consentito: eta' minima 14 anni.\n");
    } else {
        // ---------- 3. Costo nelle tre fasce ----------
        // Arrivati al secondo if sappiamo gia' che ore > 2:
        // basta scrivere ore <= 8 (non serve ore >= 3 && ore <= 8).
        if (ore <= 2) {
            costo = ore * 3.0f;
        } else if (ore <= 8) {
            costo = ore * 2.5f;     // in C il separatore decimale e' il PUNTO
        } else {
            costo = 20.0f;          // tariffa fissa, NON ore * 20
        }

        // ---------- 4. Sconto studenti ----------
        // -20% = pagare l'80%: si moltiplica per 0,8
        if (studente == 1 && ore >= 3) {
            costo = costo * 0.8f;
            printf("Sconto studenti del 20%% applicato.\n");   // %% stampa %
        }

        // ---------- 5. Risultato ----------
        printf("Costo del noleggio: %.2f euro\n", costo);
    }
    return 0;
}

/*
 *  Errori frequenti visti nella verifica
 *  - studente != 0 || studente != 1: sempre vero, il programma dice sempre
 *    "Dati non validi!".
 *  - if (ore = 2): assegnazione invece di confronto (==).
 *  - ore >= 3 || ore <= 8: sempre vero; serviva && (o meglio solo ore <= 8).
 *  - 2,50 con la virgola: in C si scrive 2.50.
 *  - Stampe finali fuori dal ramo dei dati validi: escono anche con dati sbagliati.
 *  - Fasce scritte "a parole" invece che in C.
 */
