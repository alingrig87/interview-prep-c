/*
 * Day 45 - Stack: Evaluare Expresii
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_SIZE 100

struct Stack {
    int data[MAX_SIZE];
    int top;
};

/* ============================================
 * EXERCIȚIU 1: Evaluare Expresie Postfix
 * ============================================
 * 
 * Scrie o funcție care evaluează o expresie în notație postfix (RPN).
 * 
 * HINT: Parcurge expresia de la stânga la dreapta
 * HINT: Dacă este operand, push în stack
 * HINT: Dacă este operator, pop două operanzi, calculează, push rezultatul
 * 
 * Exemplu:
 * Input: "3 4 + 2 *"
 * Output: 14 ((3+4)*2)
 */
void exercitiu1() {
    // TODO: Scrie funcția evaluatePostfix
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Evaluare Expresie Prefix
 * ============================================
 * 
 * Scrie o funcție care evaluează o expresie în notație prefix.
 * 
 * HINT: Parcurge expresia de la dreapta la stânga
 * HINT: Similar cu postfix, dar ordinea este inversă
 * 
 * Exemplu:
 * Input: "* + 3 4 2"
 * Output: 14 ((3+4)*2)
 */
void exercitiu2() {
    // TODO: Scrie funcția evaluatePrefix
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Conversie Infix la Postfix
 * ============================================
 * 
 * Scrie o funcție care convertește o expresie infix în postfix.
 * 
 * HINT: Folosește algoritmul Shunting Yard
 * HINT: Parcurge expresia și gestionează operatorii cu precedență
 * 
 * Exemplu:
 * Input: "3 + 4 * 2"
 * Output: "3 4 2 * +"
 */
void exercitiu3() {
    // TODO: Scrie funcția infixToPostfix
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Evaluare Expresie Infix
 * ============================================
 * 
 * Scrie o funcție care evaluează direct o expresie infix.
 * 
 * HINT: Convertește la postfix apoi evaluează
 * HINT: Sau folosește două stack-uri (operanzi și operatori)
 * 
 * Exemplu:
 * Input: "3 + 4 * 2"
 * Output: 11
 */
void exercitiu4() {
    // TODO: Scrie funcția evaluateInfix
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Evaluare Expresie cu Paranteze
 * ============================================
 * 
 * Scrie o funcție care evaluează o expresie infix cu paranteze.
 * 
 * HINT: Gestionează parantezele în algoritm
 * HINT: '(' push operator stack, ')' evaluează până la '('
 * 
 * Exemplu:
 * Input: "(3 + 4) * 2"
 * Output: 14
 */
void exercitiu5() {
    // TODO: Scrie funcția evaluateWithParentheses
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 45 - Stack: Evaluare Expresii ===\n\n");
    
    printf("Exercițiu 1: Evaluare Expresie Postfix\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Evaluare Expresie Prefix\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Conversie Infix la Postfix\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Evaluare Expresie Infix\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Evaluare Expresie cu Paranteze\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

