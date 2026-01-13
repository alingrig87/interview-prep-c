/*
 * Day 52 - Queue: Implementare cu Array Circular
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

struct Queue {
    int data[MAX_SIZE];
    int front;
    int rear;
    int size;
};

/* ============================================
 * EXERCIȚIU 1: Implementare Queue Circular
 * ============================================
 * 
 * Scrie funcțiile complete pentru un queue circular:
 * init, isEmpty, isFull, enqueue, dequeue.
 * 
 * HINT: Folosește modulo pentru a face array-ul circular
 * HINT: rear = (rear + 1) % MAX_SIZE
 * HINT: front = (front + 1) % MAX_SIZE
 * 
 * Exemplu:
 * Input: enqueue(1), enqueue(2), enqueue(3)
 * Output: dequeue() = 1, dequeue() = 2
 */
void exercitiu1() {
    // TODO: Implementează toate funcțiile queue circular
    // TODO: Testează funcțiile
}

/* ============================================
 * EXERCIȚIU 2: Queue Circular cu Size Tracking
 * ============================================
 * 
 * Scrie o implementare care ține evidența dimensiunii queue-ului.
 * 
 * HINT: Adaugă câmp size în structură
 * HINT: Actualizează size la enqueue/dequeue
 * 
 * Exemplu:
 * Input: enqueue 3 elemente
 * Output: size() = 3
 */
void exercitiu2() {
    // TODO: Implementează queue cu size tracking
    // TODO: Testează funcția size
}

/* ============================================
 * EXERCIȚIU 3: Queue Circular Dinamic
 * ============================================
 * 
 * Scrie o implementare care se redimensionează automat.
 * 
 * HINT: Folosește array dinamic (malloc/realloc)
 * HINT: Dublarează dimensiunea când este plin
 * 
 * Exemplu:
 * Input: Push multiple elemente peste capacitatea inițială
 * Output: Queue se redimensionează automat
 */
void exercitiu3() {
    // TODO: Implementează queue dinamic
    // TODO: Testează redimensionarea
}

/* ============================================
 * EXERCIȚIU 4: Front și Rear Operations
 * ============================================
 * 
 * Scrie funcții care returnează elementul din față și din spate
 * fără să le elimine.
 * 
 * HINT: front() returnează data[front]
 * HINT: rear() returnează data[rear]
 * 
 * Exemplu:
 * Input: queue cu [1, 2, 3]
 * Output: front() = 1, rear() = 3
 */
void exercitiu4() {
    // TODO: Implementează front și rear
    // TODO: Testează funcțiile
}

/* ============================================
 * EXERCIȚIU 5: Display Queue
 * ============================================
 * 
 * Scrie o funcție care afișează toate elementele din queue.
 * 
 * HINT: Parcurge de la front la rear folosind modulo
 * 
 * Exemplu:
 * Input: queue cu [1, 2, 3]
 * Output: 1 2 3
 */
void exercitiu5() {
    // TODO: Implementează display
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 52 - Queue: Implementare cu Array Circular ===\n\n");
    
    printf("Exercițiu 1: Implementare Queue Circular\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Queue Circular cu Size Tracking\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Queue Circular Dinamic\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Front și Rear Operations\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Display Queue\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

