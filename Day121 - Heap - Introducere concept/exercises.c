/*
 * Day 121 - Heap: Introducere Concept
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

struct Heap {
    int* array;
    int size;
    int capacity;
};

/* ============================================
 * EXERCIȚIU 1: Concept Heap - Proprietăți
 * ============================================
 * 
 * Scrie o funcție care explică proprietățile unui heap:
 * - Complete binary tree
 * - Heap property (max heap: parent >= children, min heap: parent <= children)
 * 
 * HINT: Explică structura și proprietățile
 * 
 * Exemplu:
 * Input: -
 * Output: Explicație proprietăți heap
 */
void exercitiu1() {
    // TODO: Explică conceptul heap
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Reprezentare Heap ca Array
 * ============================================
 * 
 * Scrie o funcție care explică cum se reprezintă un heap ca array.
 * 
 * HINT: Pentru nod la index i:
 * HINT: - Parent = (i-1)/2
 * HINT: - Left child = 2*i+1
 * HINT: - Right child = 2*i+2
 * 
 * Exemplu:
 * Input: -
 * Output: Explicație reprezentare array
 */
void exercitiu2() {
    // TODO: Explică reprezentarea array
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Max Heap vs Min Heap
 * ============================================
 * 
 * Scrie o funcție care compară max heap și min heap.
 * 
 * HINT: Max heap: root este maximul
 * HINT: Min heap: root este minimul
 * HINT: Compară utilizările
 * 
 * Exemplu:
 * Input: -
 * Output: Comparație max vs min heap
 */
void exercitiu3() {
    // TODO: Compară max și min heap
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Heap Operations - Concept
 * ============================================
 * 
 * Scrie o funcție care explică operațiile de bază pe heap:
 * - Insert (heapify up)
 * - Extract (heapify down)
 * - Peek
 * 
 * HINT: Explică fiecare operație și complexitatea
 * 
 * Exemplu:
 * Input: -
 * Output: Explicație operații
 */
void exercitiu4() {
    // TODO: Explică operațiile heap
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Heap vs Binary Search Tree
 * ============================================
 * 
 * Scrie o funcție care compară heap cu binary search tree.
 * 
 * HINT: Compară structura, operații, utilizări
 * 
 * Exemplu:
 * Input: -
 * Output: Comparație heap vs BST
 */
void exercitiu5() {
    // TODO: Compară heap vs BST
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 121 - Heap: Introducere Concept ===\n\n");
    
    printf("Exercițiu 1: Concept Heap - Proprietăți\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Reprezentare Heap ca Array\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Max Heap vs Min Heap\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Heap Operations - Concept\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Heap vs Binary Search Tree\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

