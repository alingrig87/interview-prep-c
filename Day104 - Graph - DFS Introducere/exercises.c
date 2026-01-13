/*
 * Day 104 - Graph: DFS Introducere
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTICES 100

struct Graph {
    int numVertices;
    int** matrix;
    int* visited;
};

/* ============================================
 * EXERCIȚIU 1: DFS Recursiv - Implementare de Bază
 * ============================================
 * 
 * Scrie o funcție care parcurge un graph folosind DFS recursiv.
 * 
 * HINT: Marchează nodul ca vizitat
 * HINT: Apelează recursiv pentru toți vecinii nevizitați
 * 
 * Exemplu:
 * Input: Graph și nod de start
 * Output: Parcurgere DFS
 */
void exercitiu1() {
    // TODO: Scrie funcția DFS
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: DFS Iterativ cu Stack
 * ============================================
 * 
 * Scrie o funcție care parcurge un graph folosind DFS iterativ cu stack.
 * 
 * HINT: Folosește stack pentru a simula recursivitatea
 * HINT: Push nodul de start, apoi procesează până stack-ul este gol
 * 
 * Exemplu:
 * Input: Graph și nod de start
 * Output: Parcurgere DFS iterativă
 */
void exercitiu2() {
    // TODO: Scrie funcția DFSIterative
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: DFS cu Return Path
 * ============================================
 * 
 * Scrie o funcție care parcurge graph-ul cu DFS și returnează calea.
 * 
 * HINT: Ține minte calea în timpul parcurgerii
 * 
 * Exemplu:
 * Input: Graph și nod de start
 * Output: Calea parcursă
 */
void exercitiu3() {
    // TODO: Scrie funcția DFSPath
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: DFS pentru Toate Nodurile
 * ============================================
 * 
 * Scrie o funcție care parcurge toate nodurile unui graph folosind DFS
 * (chiar dacă graph-ul nu este conectat).
 * 
 * HINT: Apelează DFS pentru fiecare nod nevizitat
 * 
 * Exemplu:
 * Input: Graph
 * Output: Toate nodurile parcurse
 */
void exercitiu4() {
    // TODO: Scrie funcția DFSAll
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: DFS cu Timestamp (Discovery/Finish)
 * ============================================
 * 
 * Scrie o funcție care calculează timpul de discovery și finish
 * pentru fiecare nod în DFS.
 * 
 * HINT: Incrementează un contor la începutul și sfârșitul vizitării
 * 
 * Exemplu:
 * Input: Graph
 * Output: Timestamp-uri pentru fiecare nod
 */
void exercitiu5() {
    // TODO: Scrie funcția DFSWithTimestamp
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 104 - Graph: DFS Introducere ===\n\n");
    
    printf("Exercițiu 1: DFS Recursiv - Implementare de Bază\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: DFS Iterativ cu Stack\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: DFS cu Return Path\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: DFS pentru Toate Nodurile\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: DFS cu Timestamp (Discovery/Finish)\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

