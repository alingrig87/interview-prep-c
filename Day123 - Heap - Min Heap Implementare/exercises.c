/*
 * Day 123 - Heap: Min Heap Implementare
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

struct MinHeap {
    int* array;
    int size;
    int capacity;
};

/* ============================================
 * EXERCIȚIU 1: Creare Min Heap
 * ============================================
 * 
 * Scrie o funcție care creează un min heap gol.
 * 
 * HINT: Alocă memorie pentru array
 * HINT: Inițializează size = 0, capacity = max_size
 * 
 * Exemplu:
 * Input: capacity = 10
 * Output: Min heap creat
 */
void exercitiu1() {
    // TODO: Scrie funcția createMinHeap
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Heapify Up (Min Heap)
 * ============================================
 * 
 * Scrie o funcție care ajustează heap-ul în sus pentru a menține
 * proprietatea min heap.
 * 
 * HINT: Compară nodul cu părintele
 * HINT: Dacă nodul < părinte, schimbă-le și continuă
 * 
 * Exemplu:
 * Input: Heap și index
 * Output: Heap ajustat
 */
void exercitiu2() {
    // TODO: Scrie funcția heapifyUp
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Heapify Down (Min Heap)
 * ============================================
 * 
 * Scrie o funcție care ajustează heap-ul în jos pentru a menține
 * proprietatea min heap.
 * 
 * HINT: Compară nodul cu copiii
 * HINT: Schimbă cu cel mai mic copil și continuă
 * 
 * Exemplu:
 * Input: Heap și index
 * Output: Heap ajustat
 */
void exercitiu3() {
    // TODO: Scrie funcția heapifyDown
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Insert în Min Heap
 * ============================================
 * 
 * Scrie o funcție care inserează un element în min heap.
 * 
 * HINT: Adaugă elementul la sfârșit
 * HINT: Apelează heapifyUp pentru a ajusta
 * 
 * Exemplu:
 * Input: Heap și val = 5
 * Output: Element inserat
 */
void exercitiu4() {
    // TODO: Scrie funcția insertMinHeap
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Extract Min
 * ============================================
 * 
 * Scrie o funcție care extrage și returnează elementul minim din heap.
 * 
 * HINT: Salvează root, înlocuiește cu ultimul element
 * HINT: Apelează heapifyDown pentru a ajusta
 * 
 * Exemplu:
 * Input: Min heap
 * Output: Elementul minim extras
 */
void exercitiu5() {
    // TODO: Scrie funcția extractMin
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 123 - Heap: Min Heap Implementare ===\n\n");
    
    printf("Exercițiu 1: Creare Min Heap\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Heapify Up (Min Heap)\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Heapify Down (Min Heap)\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Insert în Min Heap\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Extract Min\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

