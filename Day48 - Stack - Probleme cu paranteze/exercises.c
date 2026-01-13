/*
 * Day 48 - Stack: Probleme cu Paranteze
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
 * EXERCIȚIU 1: Longest Valid Parentheses
 * ============================================
 * 
 * Scrie o funcție care găsește lungimea celei mai lungi subsecvențe
 * valide de paranteze.
 * 
 * HINT: Folosește stack pentru a ține minte indicii
 * HINT: Push -1 ca marker inițial
 * HINT: Calculează lungimea când găsești o pereche validă
 * 
 * Exemplu:
 * Input: ")()())"
 * Output: 4 (subsecvența "()()")
 */
void exercitiu1() {
    // TODO: Scrie funcția longestValidParentheses
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Minimum Add to Make Valid
 * ============================================
 * 
 * Scrie o funcție care găsește numărul minim de paranteze de adăugat
 * pentru a face un string valid.
 * 
 * HINT: Numără parantezele deschise și închise
 * HINT: Returnează suma diferențelor
 * 
 * Exemplu:
 * Input: "()))(("
 * Output: 4 (trebuie adăugate 4 paranteze)
 */
void exercitiu2() {
    // TODO: Scrie funcția minAddToMakeValid
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Remove Invalid Parentheses
 * ============================================
 * 
 * Scrie o funcție care elimină numărul minim de paranteze pentru a face
 * string-ul valid și returnează toate soluțiile posibile.
 * 
 * HINT: Folosește backtracking
 * HINT: Elimină paranteze și verifică validitatea
 * 
 * Exemplu:
 * Input: "()())()"
 * Output: ["()()()", "(())()"]
 */
void exercitiu3() {
    // TODO: Scrie funcția removeInvalidParentheses
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Score of Parentheses
 * ============================================
 * 
 * Scrie o funcție care calculează scorul unei expresii de paranteze:
 * () are scor 1, AB are scor A + B, (A) are scor 2 * A.
 * 
 * HINT: Folosește stack pentru a calcula scorul recursiv
 * 
 * Exemplu:
 * Input: "(()(()))"
 * Output: 6
 */
void exercitiu4() {
    // TODO: Scrie funcția scoreOfParentheses
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Check if Parentheses Can be Valid
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un string cu paranteze și wildcards
 * ('*' care poate fi '(', ')' sau '') poate fi făcut valid.
 * 
 * HINT: Folosește două treceri: una de la stânga, alta de la dreapta
 * HINT: Verifică dacă wildcards pot compensa parantezele
 * 
 * Exemplu:
 * Input: "(*))"
 * Output: 1 (poate fi valid: "()")
 */
void exercitiu5() {
    // TODO: Scrie funcția canBeValid
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 48 - Stack: Probleme cu Paranteze ===\n\n");
    
    printf("Exercițiu 1: Longest Valid Parentheses\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Minimum Add to Make Valid\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Remove Invalid Parentheses\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Score of Parentheses\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Check if Parentheses Can be Valid\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

