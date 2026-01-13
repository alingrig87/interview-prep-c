/*
 * Day 60 - Recapitulare Stack și Queue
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

struct Queue {
    int data[MAX_SIZE];
    int front;
    int rear;
};

/* ============================================
 * EXERCIȚIU 1: Implementare Queue folosind Două Stack-uri
 * ============================================
 * 
 * Scrie o funcție care implementează un queue folosind două stack-uri.
 * 
 * HINT: Un stack pentru enqueue, altul pentru dequeue
 * HINT: Când dequeue stack este gol, mută toate elementele din enqueue stack
 * 
 * Exemplu:
 * Input: enqueue(1), enqueue(2), enqueue(3)
 * Output: dequeue() = 1, dequeue() = 2
 */
void exercitiu1() {
    // TODO: Implementează queue cu două stack-uri
    // TODO: Testează funcționalitatea
}

/* ============================================
 * EXERCIȚIU 2: Implementare Stack folosind Două Queue-uri
 * ============================================
 * 
 * Scrie o funcție care implementează un stack folosind două queue-uri.
 * 
 * HINT: Un queue principal, altul auxiliar
 * HINT: Pentru push, adaugă în queue principal
 * HINT: Pentru pop, mută toate elementele în queue auxiliar până rămâne unul
 * 
 * Exemplu:
 * Input: push(1), push(2), push(3)
 * Output: pop() = 3, pop() = 2
 */
void exercitiu2() {
    // TODO: Implementează stack cu două queue-uri
    // TODO: Testează funcționalitatea
}

/* ============================================
 * EXERCIȚIU 3: Comparare Stack vs Queue
 * ============================================
 * 
 * Scrie funcții care compară operațiile și utilizarea stack-ului și queue-ului.
 * 
 * HINT: Testează operațiile și măsoară performanța
 * HINT: Compară cazuri de utilizare
 * 
 * Exemplu:
 * Input: Operații multiple
 * Output: Comparație detaliată
 */
void exercitiu3() {
    // TODO: Implementează comparația
    // TODO: Testează și afișează rezultatele
}

/* ============================================
 * EXERCIȚIU 4: Probleme Mixte Stack și Queue
 * ============================================
 * 
 * Scrie funcții care rezolvă probleme care necesită ambele structuri.
 * 
 * HINT: Combină stack și queue pentru rezolvare
 * 
 * Exemplu:
 * Input: Probleme complexe
 * Output: Rezolvări folosind ambele structuri
 */
void exercitiu4() {
    // TODO: Implementează probleme mixte
    // TODO: Testează funcționalitatea
}

/* ============================================
 * EXERCIȚIU 5: Optimizare Implementări
 * ============================================
 * 
 * Scrie versiuni optimizate ale implementărilor de stack și queue.
 * 
 * HINT: Optimizează pentru timp și spațiu
 * HINT: Folosește structuri de date eficiente
 * 
 * Exemplu:
 * Input: Operații multiple
 * Output: Implementări optimizate
 */
void exercitiu5() {
    // TODO: Implementează versiuni optimizate
    // TODO: Testează performanța
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 60 - Recapitulare Stack și Queue ===\n\n");
    
    printf("Exercițiu 1: Implementare Queue folosind Două Stack-uri\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Implementare Stack folosind Două Queue-uri\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Comparare Stack vs Queue\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Probleme Mixte Stack și Queue\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Optimizare Implementări\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

