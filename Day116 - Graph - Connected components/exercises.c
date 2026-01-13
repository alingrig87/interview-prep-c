/*
 * Day 116 - Graph: Connected Components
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
 * EXERCIȚIU 1: Numărare Componente Conexe
 * ============================================
 * 
 * Scrie o funcție care numără câte componente conexe are un graph neorientat.
 * 
 * HINT: Apelează DFS sau BFS pentru fiecare nod nevizitat
 * HINT: Fiecare apel găsește o componentă conexă
 * 
 * Exemplu:
 * Input: Graph neorientat
 * Output: Numărul de componente conexe
 */
void exercitiu1() {
    // TODO: Scrie funcția countConnectedComponents
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Găsire Toate Componentele Conexe
 * ============================================
 * 
 * Scrie o funcție care găsește toate componentele conexe și nodurile din fiecare.
 * 
 * HINT: Colectează nodurile din fiecare componentă în timpul DFS/BFS
 * 
 * Exemplu:
 * Input: Graph
 * Output: Lista cu toate componentele conexe
 */
void exercitiu2() {
    // TODO: Scrie funcția findAllComponents
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Componentă Cea Mai Mare
 * ============================================
 * 
 * Scrie o funcție care găsește componenta conexă cu cele mai multe noduri.
 * 
 * HINT: Numără nodurile din fiecare componentă
 * HINT: Returnează componenta cu numărul maxim
 * 
 * Exemplu:
 * Input: Graph
 * Output: Componenta cea mai mare
 */
void exercitiu3() {
    // TODO: Scrie funcția largestComponent
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Strongly Connected Components (SCC)
 * ============================================
 * 
 * Scrie o funcție care găsește componentele tare conexe într-un graph dirijat.
 * 
 * HINT: Folosește algoritmul lui Kosaraju sau Tarjan
 * HINT: Kosaraju: DFS pe graph, apoi DFS pe graph transpus
 * 
 * Exemplu:
 * Input: Graph dirijat
 * Output: Toate componentele tare conexe
 */
void exercitiu4() {
    // TODO: Scrie funcția findSCC
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Verificare Conectivitate
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un graph este conectat
 * (are o singură componentă conexă).
 * 
 * HINT: Numără componentele conexe
 * HINT: Dacă numărul == 1, graph-ul este conectat
 * 
 * Exemplu:
 * Input: Graph
 * Output: 1 (conectat) sau 0 (nu este conectat)
 */
void exercitiu5() {
    // TODO: Scrie funcția isConnected
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 116 - Graph: Connected Components ===\n\n");
    
    printf("Exercițiu 1: Numărare Componente Conexe\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Găsire Toate Componentele Conexe\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Componentă Cea Mai Mare\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Strongly Connected Components (SCC)\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Verificare Conectivitate\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

