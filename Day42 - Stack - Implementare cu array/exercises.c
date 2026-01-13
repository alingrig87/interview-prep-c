/*
 * Day 42 - Stack: Implementare cu Array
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
 * EXERCIȚIU 1: Implementare Completă Stack cu Array
 * ============================================
 * 
 * Scrie funcțiile complete pentru un stack implementat cu array:
 * init, isEmpty, isFull, push, pop, peek.
 * 
 * HINT: Folosește array static și variabilă top
 * HINT: peek returnează elementul din vârf fără să-l elimine
 * 
 * Exemplu:
 * Input: push(1), push(2), push(3)
 * Output: peek() = 3, pop() = 3
 */
void exercitiu1() {
    // TODO: Implementează toate funcțiile stack
    // TODO: Testează funcțiile
}

/* ============================================
 * EXERCIȚIU 2: Stack Dinamic cu Redimensionare
 * ============================================
 * 
 * Scrie o implementare de stack care se redimensionează automat
 * când devine plin.
 * 
 * HINT: Folosește array dinamic (malloc/realloc)
 * HINT: Dublarează dimensiunea când este plin
 * 
 * Exemplu:
 * Input: Push multiple elemente peste capacitatea inițială
 * Output: Stack se redimensionează automat
 */
void exercitiu2() {
    // TODO: Implementează stack dinamic
    // TODO: Testează redimensionarea
}

/* ============================================
 * EXERCIȚIU 3: Stack cu Două Array-uri
 * ============================================
 * 
 * Scrie o implementare care folosește două array-uri pentru a simula
 * un stack care poate crește în ambele direcții.
 * 
 * HINT: Un array pentru partea stângă, altul pentru dreapta
 * HINT: Gestionare separată pentru top1 și top2
 * 
 * Exemplu:
 * Input: Push stânga și dreapta
 * Output: Stack bidirecțional
 */
void exercitiu3() {
    // TODO: Implementează stack bidirecțional
    // TODO: Testează funcționalitatea
}

/* ============================================
 * EXERCIȚIU 4: Stack cu Size Tracking
 * ============================================
 * 
 * Scrie o implementare care ține evidența dimensiunii stack-ului.
 * 
 * HINT: Adaugă câmp size în structură
 * HINT: Actualizează size la push/pop
 * 
 * Exemplu:
 * Input: Push 3 elemente
 * Output: size = 3
 */
void exercitiu4() {
    // TODO: Implementează stack cu size tracking
    // TODO: Testează funcția size
}

/* ============================================
 * EXERCIȚIU 5: Stack cu Minimum Tracking
 * ============================================
 * 
 * Scrie o implementare care poate returna elementul minim în O(1).
 * 
 * HINT: Menține un stack auxiliar pentru minime
 * HINT: La push, compară cu minimul curent
 * 
 * Exemplu:
 * Input: push(3), push(1), push(2)
 * Output: getMin() = 1
 */
void exercitiu5() {
    // TODO: Implementează stack cu minimum tracking
    // TODO: Testează getMin
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 42 - Stack: Implementare cu Array ===\n\n");
    
    printf("Exercițiu 1: Implementare Completă Stack cu Array\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Stack Dinamic cu Redimensionare\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Stack cu Două Array-uri\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Stack cu Size Tracking\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Stack cu Minimum Tracking\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

