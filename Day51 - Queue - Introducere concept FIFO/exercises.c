/*
 * Day 51 - Queue: Introducere Concept FIFO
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
};

/* ============================================
 * EXERCIȚIU 1: Inițializare Queue
 * ============================================
 * 
 * Scrie o funcție care inițializează un queue gol.
 * 
 * HINT: Setează front = -1 și rear = -1
 * 
 * Exemplu:
 * Input: queue
 * Output: queue inițializat
 */
void exercitiu1() {
    // TODO: Scrie funcția initQueue
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Verificare Queue Gol
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un queue este gol.
 * 
 * HINT: Returnează 1 dacă front == -1 sau front > rear
 * 
 * Exemplu:
 * Input: queue gol
 * Output: 1
 */
void exercitiu2() {
    // TODO: Scrie funcția isEmpty
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Verificare Queue Plin
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un queue este plin.
 * 
 * HINT: Returnează 1 dacă rear == MAX_SIZE - 1
 * 
 * Exemplu:
 * Input: queue plin
 * Output: 1
 */
void exercitiu3() {
    // TODO: Scrie funcția isFull
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Enqueue (Adăugare Element)
 * ============================================
 * 
 * Scrie o funcție care adaugă un element în queue (enqueue).
 * 
 * HINT: Verifică dacă queue-ul este plin
 * HINT: Dacă este gol, setează front = 0
 * HINT: Incrementează rear și adaugă elementul
 * 
 * Exemplu:
 * Input: queue, val = 5
 * Output: queue cu 5 adăugat
 */
void exercitiu4() {
    // TODO: Scrie funcția enqueue
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Dequeue (Eliminare Element)
 * ============================================
 * 
 * Scrie o funcție care elimină și returnează elementul din fața queue-ului (dequeue).
 * 
 * HINT: Verifică dacă queue-ul este gol
 * HINT: Returnează elementul de la front
 * HINT: Incrementează front
 * HINT: Dacă front > rear, resetează queue-ul
 * 
 * Exemplu:
 * Input: queue cu elemente [1, 2, 3]
 * Output: 1 (elementul eliminat), queue devine [2, 3]
 */
void exercitiu5() {
    // TODO: Scrie funcția dequeue
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 51 - Queue: Introducere Concept FIFO ===\n\n");
    
    printf("Exercițiu 1: Inițializare Queue\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Verificare Queue Gol\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Verificare Queue Plin\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Enqueue (Adăugare Element)\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Dequeue (Eliminare Element)\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

