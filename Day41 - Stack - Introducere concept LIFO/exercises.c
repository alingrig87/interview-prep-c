/*
 * Day 41 - Stack: Introducere Concept LIFO
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

struct Stack {
    int data[MAX_SIZE];
    int top;
};

/* ============================================
 * EXERCIȚIU 1: Inițializare Stack
 * ============================================
 * 
 * Scrie o funcție care inițializează un stack gol.
 * 
 * HINT: Setează top = -1 (indică stack gol)
 * 
 * Exemplu:
 * Input: stack
 * Output: stack inițializat cu top = -1
 */
void exercitiu1() {
    // TODO: Scrie funcția initStack
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Verificare Stack Gol
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un stack este gol.
 * 
 * HINT: Returnează 1 dacă top == -1, altfel 0
 * 
 * Exemplu:
 * Input: stack cu top = -1
 * Output: 1 (stack gol)
 */
void exercitiu2() {
    // TODO: Scrie funcția isEmpty
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Verificare Stack Plin
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un stack este plin.
 * 
 * HINT: Returnează 1 dacă top == MAX_SIZE - 1, altfel 0
 * 
 * Exemplu:
 * Input: stack cu top = MAX_SIZE - 1
 * Output: 1 (stack plin)
 */
void exercitiu3() {
    // TODO: Scrie funcția isFull
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Push (Adăugare Element)
 * ============================================
 * 
 * Scrie o funcție care adaugă un element în stack (push).
 * 
 * HINT: Verifică dacă stack-ul este plin
 * HINT: Incrementează top
 * HINT: Adaugă elementul la poziția top
 * 
 * Exemplu:
 * Input: stack, val = 5
 * Output: stack cu 5 adăugat
 */
void exercitiu4() {
    // TODO: Scrie funcția push
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Pop (Eliminare Element)
 * ============================================
 * 
 * Scrie o funcție care elimină și returnează elementul din vârful stack-ului (pop).
 * 
 * HINT: Verifică dacă stack-ul este gol
 * HINT: Returnează elementul de la poziția top
 * HINT: Decrementează top
 * 
 * Exemplu:
 * Input: stack cu elemente [1, 2, 3]
 * Output: 3 (elementul eliminat), stack devine [1, 2]
 */
void exercitiu5() {
    // TODO: Scrie funcția pop
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 41 - Stack: Introducere Concept LIFO ===\n\n");
    
    printf("Exercițiu 1: Inițializare Stack\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Verificare Stack Gol\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Verificare Stack Plin\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Push (Adăugare Element)\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Pop (Eliminare Element)\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

