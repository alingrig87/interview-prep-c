/*
 * Day 127 - Heap: K Smallest Elements
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

struct MaxHeap {
    int* array;
    int size;
    int capacity;
};

/* ============================================
 * EXERCIȚIU 1: K Smallest Elements - Max Heap
 * ============================================
 * 
 * Scrie o funcție care găsește k cele mai mici elemente folosind max heap.
 * 
 * HINT: Construiește max heap de dimensiune k
 * HINT: Păstrează doar k cele mai mici elemente
 * HINT: Dacă un element < max, înlocuiește max-ul
 * 
 * Exemplu:
 * Input: arr = [3, 1, 4, 2, 5], k = 3
 * Output: [1, 2, 3]
 */
void exercitiu1() {
    // TODO: Scrie funcția findKSmallest
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: K Smallest Elements - Min Heap
 * ============================================
 * 
 * Scrie o funcție care găsește k cele mai mici elemente folosind min heap.
 * 
 * HINT: Construiește min heap din toate elementele
 * HINT: Extrage k elemente
 * 
 * Exemplu:
 * Input: arr = [3, 1, 4, 2, 5], k = 3
 * Output: [1, 2, 3]
 */
void exercitiu2() {
    // TODO: Scrie funcția findKSmallestMinHeap
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: K Smallest în Stream
 * ============================================
 * 
 * Scrie o funcție care menține k cele mai mici elemente dintr-un stream.
 * 
 * HINT: Folosește max heap de dimensiune k
 * HINT: La fiecare element nou, actualizează heap-ul
 * 
 * Exemplu:
 * Input: Stream de elemente, k = 3
 * Output: K cele mai mici la fiecare moment
 */
void exercitiu3() {
    // TODO: Scrie funcția kSmallestInStream
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: K Smallest cu Sortare
 * ============================================
 * 
 * Scrie o funcție care găsește k cele mai mici elemente folosind heap sort.
 * 
 * HINT: Construiește min heap
 * HINT: Extrage k elemente
 * 
 * Exemplu:
 * Input: arr = [3, 1, 4, 2, 5], k = 3
 * Output: [1, 2, 3]
 */
void exercitiu4() {
    // TODO: Scrie funcția findKSmallestSorted
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Comparare Metode K Smallest
 * ============================================
 * 
 * Scrie o funcție care compară diferitele metode de găsire a k celor mai mici.
 * 
 * HINT: Compară max heap, min heap, sortare
 * HINT: Compară complexitate și performanță
 * 
 * Exemplu:
 * Input: Array și k
 * Output: Comparație metode
 */
void exercitiu5() {
    // TODO: Implementează comparația
    // TODO: Testează și afișează rezultatele
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 127 - Heap: K Smallest Elements ===\n\n");
    
    printf("Exercițiu 1: K Smallest Elements - Max Heap\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: K Smallest Elements - Min Heap\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: K Smallest în Stream\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: K Smallest cu Sortare\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Comparare Metode K Smallest\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

