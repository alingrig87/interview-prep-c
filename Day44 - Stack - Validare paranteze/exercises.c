/*
 * Day 44 - Stack: Validare Paranteze
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SIZE 100

struct Stack {
    char data[MAX_SIZE];
    int top;
};

/* ============================================
 * EXERCIȚIU 1: Validare Paranteze Simple
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un string de paranteze este valid.
 * Parantezele trebuie să fie închise corect.
 * 
 * HINT: Folosește stack pentru a urmări parantezele deschise
 * HINT: Când întâlnești '(', push
 * HINT: Când întâlnești ')', pop și verifică dacă există '(' corespunzător
 * 
 * Exemplu:
 * Input: "()()"
 * Output: 1 (valid)
 * 
 * Input: "())"
 * Output: 0 (invalid)
 */
void exercitiu1() {
    // TODO: Scrie funcția isValidParentheses
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Validare Paranteze Multiple Tipuri
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un string cu paranteze multiple
 * tipuri ((), [], {}) este valid.
 * 
 * HINT: Similar cu exercițiul anterior, dar verifică tipul parantezei
 * HINT: ')' trebuie să corespundă cu '(', ']' cu '[', '}' cu '{'
 * 
 * Exemplu:
 * Input: "()[]{}"
 * Output: 1 (valid)
 * 
 * Input: "([)]"
 * Output: 0 (invalid)
 */
void exercitiu2() {
    // TODO: Scrie funcția isValidMultiple
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Găsire Poziție Paranteză Nevalidă
 * ============================================
 * 
 * Scrie o funcție care găsește poziția primei paranteze nevalide.
 * 
 * HINT: Modifică algoritmul de validare pentru a ține minte pozițiile
 * 
 * Exemplu:
 * Input: "()())"
 * Output: 4 (poziția primei paranteze nevalide)
 */
void exercitiu3() {
    // TODO: Scrie funcția findInvalidPosition
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Eliminare Paranteze Invalide
 * ============================================
 * 
 * Scrie o funcție care elimină parantezele invalide dintr-un string.
 * 
 * HINT: Identifică parantezele invalide și elimină-le
 * 
 * Exemplu:
 * Input: "()())"
 * Output: "()()"
 */
void exercitiu4() {
    // TODO: Scrie funcția removeInvalid
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Generare Toate Combinațiile Valide
 * ============================================
 * 
 * Scrie o funcție care generează toate combinațiile valide de n perechi
 * de paranteze.
 * 
 * HINT: Folosește backtracking
 * HINT: Adaugă '(' dacă count_open < n
 * HINT: Adaugă ')' dacă count_close < count_open
 * 
 * Exemplu:
 * Input: n = 3
 * Output: ["((()))", "(()())", "(())()", "()(())", "()()()"]
 */
void exercitiu5() {
    // TODO: Scrie funcția generateParentheses
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 44 - Stack: Validare Paranteze ===\n\n");
    
    printf("Exercițiu 1: Validare Paranteze Simple\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Validare Paranteze Multiple Tipuri\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Găsire Poziție Paranteză Nevalidă\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Eliminare Paranteze Invalide\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Generare Toate Combinațiile Valide\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

