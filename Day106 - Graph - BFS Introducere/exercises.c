/*
 * Day 106 - Graph: BFS Introducere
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

struct Queue {
    int data[MAX_VERTICES];
    int front;
    int rear;
};

/* ============================================
 * EXERCIȚIU 1: BFS - Implementare de Bază
 * ============================================
 * 
 * Scrie o funcție care parcurge un graph folosind BFS.
 * 
 * HINT: Folosește queue pentru a parcurge nivel cu nivel
 * HINT: Marchează nodurile ca vizitate
 * 
 * Exemplu:
 * Input: Graph și nod de start
 * Output: Parcurgere BFS
 */
void exercitiu1() {
    // TODO: Scrie funcția BFS
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: BFS cu Level Tracking
 * ============================================
 * 
 * Scrie o funcție care parcurge graph-ul cu BFS și ține evidența nivelului.
 * 
 * HINT: Folosește marker sau numără elementele pe nivel
 * HINT: Incrementează nivelul la fiecare iterație
 * 
 * Exemplu:
 * Input: Graph și nod de start
 * Output: Noduri cu nivelurile lor
 */
void exercitiu2() {
    // TODO: Scrie funcția BFSWithLevel
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: BFS cu Return Path
 * ============================================
 * 
 * Scrie o funcție care parcurge graph-ul cu BFS și returnează calea.
 * 
 * HINT: Ține minte părintele fiecărui nod
 * HINT: Reconstruiește calea de la start la destinație
 * 
 * Exemplu:
 * Input: Graph, start, end
 * Output: Calea de la start la end
 */
void exercitiu3() {
    // TODO: Scrie funcția BFSPath
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: BFS pentru Toate Nodurile
 * ============================================
 * 
 * Scrie o funcție care parcurge toate nodurile unui graph folosind BFS
 * (chiar dacă graph-ul nu este conectat).
 * 
 * HINT: Apelează BFS pentru fiecare nod nevizitat
 * 
 * Exemplu:
 * Input: Graph
 * Output: Toate nodurile parcurse
 */
void exercitiu4() {
    // TODO: Scrie funcția BFSAll
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: BFS cu Distance Tracking
 * ============================================
 * 
 * Scrie o funcție care calculează distanța de la un nod de start
 * la toate celelalte noduri folosind BFS.
 * 
 * HINT: BFS găsește automat distanțele minime în grafuri neponderate
 * HINT: Incrementează distanța pentru fiecare nivel
 * 
 * Exemplu:
 * Input: Graph și nod de start
 * Output: Distanțe de la start la toate nodurile
 */
void exercitiu5() {
    // TODO: Scrie funcția BFSWithDistance
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 106 - Graph: BFS Introducere ===\n\n");
    
    printf("Exercițiu 1: BFS - Implementare de Bază\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: BFS cu Level Tracking\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: BFS cu Return Path\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: BFS pentru Toate Nodurile\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: BFS cu Distance Tracking\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

