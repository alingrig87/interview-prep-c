/*
 * Day 128 - Heap: Merge K Sorted Arrays
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

struct HeapNode {
    int value;
    int arrayIndex;
    int elementIndex;
};

struct MinHeap {
    struct HeapNode* array;
    int size;
    int capacity;
};

/* ============================================
 * EXERCIȚIU 1: Merge K Sorted Arrays - Min Heap
 * ============================================
 * 
 * Scrie o funcție care combină k array-uri sortate într-unul singur folosind min heap.
 * 
 * HINT: Creează min heap cu primul element din fiecare array
 * HINT: Extrage minimul, adaugă următorul element din același array
 * HINT: Repetă până când toate elementele sunt procesate
 * 
 * Exemplu:
 * Input: arrays = [[1,4,5],[1,3,4],[2,6]]
 * Output: [1,1,2,3,4,4,5,6]
 */
void exercitiu1() {
    // TODO: Scrie funcția mergeKSortedArrays
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Merge K Sorted Lists
 * ============================================
 * 
 * Scrie o funcție care combină k liste sortate folosind heap.
 * 
 * HINT: Similar cu merge arrays, dar folosește pointeri pentru liste
 * 
 * Exemplu:
 * Input: lists = [1->4->5, 1->3->4, 2->6]
 * Output: 1->1->2->3->4->4->5->6
 */
void exercitiu2() {
    // TODO: Scrie funcția mergeKLists
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Merge K Sorted Arrays - Divide and Conquer
 * ============================================
 * 
 * Scrie o funcție care combină k array-uri folosind divide and conquer.
 * 
 * HINT: Combină array-urile în perechi recursiv
 * HINT: Combină rezultatele până rămâne un singur array
 * 
 * Exemplu:
 * Input: arrays = [[1,4,5],[1,3,4],[2,6]]
 * Output: [1,1,2,3,4,4,5,6]
 */
void exercitiu3() {
    // TODO: Scrie funcția mergeKSortedDivideConquer
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Comparare Metode Merge K Arrays
 * ============================================
 * 
 * Scrie o funcție care compară heap vs divide and conquer pentru merge.
 * 
 * HINT: Compară complexitate și performanță
 * 
 * Exemplu:
 * Input: K array-uri sortate
 * Output: Comparație metode
 */
void exercitiu4() {
    // TODO: Implementează comparația
    // TODO: Testează și afișează rezultatele
}

/* ============================================
 * EXERCIȚIU 5: Merge K Sorted cu Priority Queue
 * ============================================
 * 
 * Scrie o funcție care combină k array-uri folosind priority queue concept.
 * 
 * HINT: Folosește heap ca priority queue
 * HINT: Prioritatea este valoarea elementului
 * 
 * Exemplu:
 * Input: arrays = [[1,4,5],[1,3,4],[2,6]]
 * Output: [1,1,2,3,4,4,5,6]
 */
void exercitiu5() {
    // TODO: Scrie funcția mergeKWithPriorityQueue
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 128 - Heap: Merge K Sorted Arrays ===\n\n");
    
    printf("Exercițiu 1: Merge K Sorted Arrays - Min Heap\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Merge K Sorted Lists\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Merge K Sorted Arrays - Divide and Conquer\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Comparare Metode Merge K Arrays\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Merge K Sorted cu Priority Queue\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

