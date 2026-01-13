/*
 * Day 102 - Graph: Adjacency List Implementare
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTICES 100

struct AdjListNode {
    int dest;
    struct AdjListNode* next;
};

struct AdjList {
    struct AdjListNode* head;
};

struct Graph {
    int numVertices;
    struct AdjList* array;
};

/* ============================================
 * EXERCIȚIU 1: Creare Graph cu Adjacency List
 * ============================================
 * 
 * Scrie o funcție care creează un graph cu num_vertices noduri.
 * 
 * HINT: Alocă memorie pentru array de liste
 * HINT: Inițializează fiecare listă ca NULL
 * 
 * Exemplu:
 * Input: num_vertices = 5
 * Output: Graph creat cu 5 noduri
 */
void exercitiu1() {
    // TODO: Scrie funcția createGraph
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Adăugare Muchie
 * ============================================
 * 
 * Scrie o funcție care adaugă o muchie între două noduri.
 * 
 * HINT: Creează un nod nou și îl adaugă la începutul listei
 * HINT: Pentru graph neorientat, adaugă muchie în ambele direcții
 * 
 * Exemplu:
 * Input: graph, src = 0, dest = 1
 * Output: Muchie adăugată
 */
void exercitiu2() {
    // TODO: Scrie funcția addEdge
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Afișare Graph
 * ============================================
 * 
 * Scrie o funcție care afișează structura unui graph.
 * 
 * HINT: Parcurge fiecare nod și afișează vecinii săi
 * 
 * Exemplu:
 * Input: Graph
 * Output: Lista de adiacență pentru fiecare nod
 */
void exercitiu3() {
    // TODO: Scrie funcția printGraph
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Ștergere Muchie
 * ============================================
 * 
 * Scrie o funcție care șterge o muchie între două noduri.
 * 
 * HINT: Parcurge lista și șterge nodul corespunzător
 * 
 * Exemplu:
 * Input: graph, src = 0, dest = 1
 * Output: Muchie ștearsă
 */
void exercitiu4() {
    // TODO: Scrie funcția removeEdge
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Verificare Muchie
 * ============================================
 * 
 * Scrie o funcție care verifică dacă există o muchie între două noduri.
 * 
 * HINT: Parcurge lista nodului src și caută dest
 * 
 * Exemplu:
 * Input: graph, src = 0, dest = 1
 * Output: 1 (există) sau 0 (nu există)
 */
void exercitiu5() {
    // TODO: Scrie funcția hasEdge
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 102 - Graph: Adjacency List Implementare ===\n\n");
    
    printf("Exercițiu 1: Creare Graph cu Adjacency List\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Adăugare Muchie\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Afișare Graph\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Ștergere Muchie\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Verificare Muchie\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

