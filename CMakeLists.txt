# ============================================================
#  Progetto CLion unico con le soluzioni della verifica di C - 3B ITT
# ============================================================
#  COME FUNZIONA UN PROGETTO CON PIU' ESERCIZI
#  Un programma C puo' avere UNA sola funzione main().
#  Per tenere tanti esercizi nello stesso progetto, ogni esercizio
#  diventa un ESEGUIBILE separato: una riga add_executable(...) per
#  ogni file .c. Ogni eseguibile ha il suo main() e non "vede" gli altri.
#
#  add_executable(NOME_ESEGUIBILE  percorso/del/file.c)
#
#  CLion crea da solo una configurazione di avvio per ogni eseguibile:
#  si sceglie nel menu in alto a destra (vicino al triangolo verde Run).
#
#  PER AGGIUNGERE UN NUOVO ESERCIZIO
#  1. crea il file, per esempio Fila_A/main_Ex_05.c, con il suo main();
#  2. aggiungi qui sotto:  add_executable(Fila_A_Ex_05 Fila_A/main_Ex_05.c)
#  3. CLion: clic su "Reload CMake Project" (o File -> Reload CMake Project).
# ============================================================

cmake_minimum_required(VERSION 3.20)
project(2026_12_09_3BITT_Soluzioni_Verifica_C C)

set(CMAKE_C_STANDARD 11)

# ---- Fila A – 25/11/2026 ----
add_executable(Fila_A_Ex_01 Fila_A/main_Ex_01.c)   # Parco Avventura
add_executable(Fila_A_Ex_02 Fila_A/main_Ex_02.c)   # Stazione meteo
add_executable(Fila_A_Ex_03 Fila_A/main_Ex_03.c)   # Albero di Natale
add_executable(Fila_A_Ex_04 Fila_A/main_Ex_04.c)   # Cassa dello Snack Bar

# ---- Fila B – 25/11/2026 ----
add_executable(Fila_B_Ex_01 Fila_B/main_Ex_01.c)   # Noleggio monopattini
add_executable(Fila_B_Ex_02 Fila_B/main_Ex_02.c)   # Diario di corsa
add_executable(Fila_B_Ex_03 Fila_B/main_Ex_03.c)   # Freccia
add_executable(Fila_B_Ex_04 Fila_B/main_Ex_04.c)   # Game Card

# ---- Recupero – 02/12/2026 ----
add_executable(Recupero_Ex_01 Recupero/main_Ex_01.c)   # Iscrizione alla scuola di sci
add_executable(Recupero_Ex_02 Recupero/main_Ex_02.c)   # Registro dei voti
add_executable(Recupero_Ex_03 Recupero/main_Ex_03.c)   # Casetta
add_executable(Recupero_Ex_04 Recupero/main_Ex_04.c)   # Cassa del cinema

# ---- Prova personalizzata – 25/11/2026 ----
add_executable(Personalizzata_Ex_01 Fila_C/main_Ex_01.c)   # Il biglietto del cinema
add_executable(Personalizzata_Ex_02 Fila_C/main_Ex_02.c)   # La riga di stelle
add_executable(Personalizzata_Ex_03 Fila_C/main_Ex_03.c)   # Il menu del giorno
