/*
 * Day 46 - Stack: Next Greater Element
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
 * EXERCIȚIU 1: Next Greater Element (NGE)
 * ============================================
 * 
 * Scrie o funcție care găsește următorul element mai mare pentru
 * fiecare element dintr-un array.
 * 
 * HINT: Folosește stack monoton descrescător
 * HINT: Parcurge array-ul de la dreapta la stânga
 * HINT: Pop elemente din stack până găsești unul mai mare
 * 
 * Exemplu:
 * Input: arr = [4, 5, 2, 25]
 * Output: [5, 25, 25, -1]
 */
void exercitiu1() {
    // TODO: Scrie funcția nextGreaterElement
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Next Greater Element Circular
 * ============================================
 * 
 * Scrie o funcție care găsește următorul element mai mare într-un
 * array circular (ultimul element este urmat de primul).
 * 
 * HINT: Parcurge array-ul de două ori pentru a simula circularitatea
 * 
 * Exemplu:
 * Input: arr = [1, 2, 1]
 * Output: [2, -1, 2]
 */
void exercitiu2() {
    // TODO: Scrie funcția nextGreaterElementCircular
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Next Smaller Element
 * ============================================
 * 
 * Scrie o funcție care găsește următorul element mai mic pentru
 * fiecare element.
 * 
 * HINT: Similar cu NGE, dar caută elemente mai mici
 * 
 * Exemplu:
 * Input: arr = [4, 5, 2, 25]
 * Output: [2, 2, -1, -1]
 */
void exercitiu3() {
    // TODO: Scrie funcția nextSmallerElement
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Previous Greater Element
 * ============================================
 * 
 * Scrie o funcție care găsește elementul anterior mai mare pentru
 * fiecare element.
 * 
 * HINT: Parcurge de la stânga la dreapta
 * 
 * Exemplu:
 * Input: arr = [4, 5, 2, 25]
 * Output: [-1, -1, 5, -1]
 */
void exercitiu4() {
    // TODO: Scrie funcția previousGreaterElement
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Stock Span Problem
 * ============================================
 * 
 * Scrie o funcție care calculează stock span (numărul de zile consecutive
 * înainte de ziua curentă când prețul a fost mai mic sau egal).
 * 
 * HINT: Folosește stack pentru a ține minte indicii
 * HINT: Span[i] = i - indexul ultimului element mai mare
 * 
 * Exemplu:
 * Input: prices = [100, 80, 60, 70, 60, 75, 85]
 * Output: [1, 1, 1, 2, 1, 4, 6]
 */
void exercitiu5() {
    // TODO: Scrie funcția stockSpan
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 46 - Stack: Next Greater Element ===\n\n");
    
    printf("Exercițiu 1: Next Greater Element (NGE)\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Next Greater Element Circular\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Next Smaller Element\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Previous Greater Element\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Stock Span Problem\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

