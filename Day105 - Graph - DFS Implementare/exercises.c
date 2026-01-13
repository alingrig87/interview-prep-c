/*
 * Day 105 - Graph: DFS Implementare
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
 * EXERCIȚIU 1: DFS Complet - Adjacency Matrix
 * ============================================
 * 
 * Scrie o implementare completă a DFS pentru un graph
 * reprezentat cu adjacency matrix.
 * 
 * HINT: Implementează DFS recursiv și iterativ
 * HINT: Gestionează nodurile vizitate
 * 
 * Exemplu:
 * Input: Graph cu adjacency matrix
 * Output: Parcurgere DFS completă
 */
void exercitiu1() {
    // TODO: Implementează DFS pentru adjacency matrix
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: DFS Complet - Adjacency List
 * ============================================
 * 
 * Scrie o implementare completă a DFS pentru un graph
 * reprezentat cu adjacency list.
 * 
 * HINT: Parcurge lista de vecini pentru fiecare nod
 * 
 * Exemplu:
 * Input: Graph cu adjacency list
 * Output: Parcurgere DFS completă
 */
void exercitiu2() {
    // TODO: Implementează DFS pentru adjacency list
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: DFS cu Parent Tracking
 * ============================================
 * 
 * Scrie o funcție care ține evidența părinților în timpul DFS.
 * 
 * HINT: Stochează părintele fiecărui nod
 * HINT: Permite reconstruirea căilor
 * 
 * Exemplu:
 * Input: Graph
 * Output: Parent array pentru fiecare nod
 */
void exercitiu3() {
    // TODO: Scrie funcția DFSWithParent
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: DFS cu Color Coding
 * ============================================
 * 
 * Scrie o funcție care folosește color coding (white, gray, black)
 * pentru a gestiona starea nodurilor în DFS.
 * 
 * HINT: White = nevizitat, Gray = în procesare, Black = procesat
 * 
 * Exemplu:
 * Input: Graph
 * Output: Culoarea fiecărui nod
 */
void exercitiu4() {
    // TODO: Scrie funcția DFSWithColors
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: DFS cu Componente Conexe
 * ============================================
 * 
 * Scrie o funcție care găsește toate componentele conexe folosind DFS.
 * 
 * HINT: Apelează DFS pentru fiecare nod nevizitat
 * HINT: Fiecare apel DFS găsește o componentă conexă
 * 
 * Exemplu:
 * Input: Graph
 * Output: Numărul de componente conexe și nodurile din fiecare
 */
void exercitiu5() {
    // TODO: Scrie funcția findConnectedComponents
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 105 - Graph: DFS Implementare ===\n\n");
    
    printf("Exercițiu 1: DFS Complet - Adjacency Matrix\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: DFS Complet - Adjacency List\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: DFS cu Parent Tracking\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: DFS cu Color Coding\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: DFS cu Componente Conexe\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

