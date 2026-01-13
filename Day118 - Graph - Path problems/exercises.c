/*
 * Day 118 - Graph: Path Problems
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
 * EXERCIȚIU 1: Path Exists
 * ============================================
 * 
 * Scrie o funcție care verifică dacă există o cale între două noduri.
 * 
 * HINT: Folosește DFS sau BFS pentru a verifica conectivitatea
 * 
 * Exemplu:
 * Input: Graph, start, end
 * Output: 1 (există cale) sau 0 (nu există)
 */
void exercitiu1() {
    // TODO: Scrie funcția pathExists
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: All Paths Between Two Nodes
 * ============================================
 * 
 * Scrie o funcție care găsește toate căile între două noduri.
 * 
 * HINT: Folosește backtracking cu DFS
 * HINT: Colectează toate căile posibile
 * 
 * Exemplu:
 * Input: Graph, start, end
 * Output: Toate căile între start și end
 */
void exercitiu2() {
    // TODO: Scrie funcția findAllPaths
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Shortest Path (Multiple Paths)
 * ============================================
 * 
 * Scrie o funcție care găsește toate căile de lungime minimă
 * între două noduri.
 * 
 * HINT: Folosește BFS pentru a găsi lungimea minimă
 * HINT: Apoi folosește backtracking pentru a găsi toate căile de acea lungime
 * 
 * Exemplu:
 * Input: Graph, start, end
 * Output: Toate căile de lungime minimă
 */
void exercitiu3() {
    // TODO: Scrie funcția allShortestPaths
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Path cu Restricții
 * ============================================
 * 
 * Scrie o funcție care găsește o cale care evită anumite noduri.
 * 
 * HINT: Modifică DFS/BFS pentru a evita nodurile interzise
 * 
 * Exemplu:
 * Input: Graph, start, end, noduri de evitat
 * Output: Cale care evită nodurile
 */
void exercitiu4() {
    // TODO: Scrie funcția pathWithRestrictions
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Hamiltonian Path
 * ============================================
 * 
 * Scrie o funcție care verifică dacă există un Hamiltonian path
 * (cale care vizitează fiecare nod exact o dată).
 * 
 * HINT: Folosește backtracking
 * HINT: Verifică dacă poți vizita toate nodurile
 * 
 * Exemplu:
 * Input: Graph
 * Output: 1 (există) sau 0 (nu există)
 */
void exercitiu5() {
    // TODO: Scrie funcția hasHamiltonianPath
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 118 - Graph: Path Problems ===\n\n");
    
    printf("Exercițiu 1: Path Exists\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: All Paths Between Two Nodes\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Shortest Path (Multiple Paths)\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Path cu Restricții\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Hamiltonian Path\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

