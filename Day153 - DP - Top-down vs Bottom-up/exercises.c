/*
 * Day 153 - DP: Top-down vs Bottom-up
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

/* ============================================
 * EXERCIȚIU 1: Fibonacci Top-down
 * ============================================
 * 
 * Implementează Fibonacci folosind top-down (memoization).
 * 
 * HINT: Recursiv cu memoization
 * HINT: Verifică memo înainte de calcul
 * 
 * Exemplu:
 * Input: n = 10
 * Output: 55
 */
void exercitiu1() {
    // TODO: Scrie funcția fibTopDown
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Fibonacci Bottom-up
 * ============================================
 * 
 * Implementează Fibonacci folosind bottom-up (tabulation).
 * 
 * HINT: Iterativ, construiește de la 0 la n
 * HINT: dp[i] = dp[i-1] + dp[i-2]
 * 
 * Exemplu:
 * Input: n = 10
 * Output: 55
 */
void exercitiu2() {
    // TODO: Scrie funcția fibBottomUp
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Climbing Stairs Top-down
 * ============================================
 * 
 * Implementează Climbing Stairs folosind top-down.
 * 
 * HINT: ways(n) = ways(n-1) + ways(n-2)
 * HINT: Base cases: ways(0)=1, ways(1)=1
 * 
 * Exemplu:
 * Input: n = 5
 * Output: 8
 */
void exercitiu3() {
    // TODO: Scrie funcția climbStairsTopDown
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Climbing Stairs Bottom-up
 * ============================================
 * 
 * Implementează Climbing Stairs folosind bottom-up.
 * 
 * HINT: Construiește de la 0 la n
 * HINT: dp[i] = dp[i-1] + dp[i-2]
 * 
 * Exemplu:
 * Input: n = 5
 * Output: 8
 */
void exercitiu4() {
    // TODO: Scrie funcția climbStairsBottomUp
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Comparare Top-down vs Bottom-up
 * ============================================
 * 
 * Compară top-down și bottom-up pentru aceeași problemă.
 * 
 * HINT: Implementează ambele abordări
 * HINT: Compară timpul și spațiul
 * 
 * Exemplu:
 * Input: n = 40
 * Output: Comparație
 */
void exercitiu5() {
    // TODO: Compară ambele abordări
    // TODO: Afișează rezultatele
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 153 - DP: Top-down vs Bottom-up ===\n\n");
    
    printf("Exercițiu 1: Fibonacci Top-down\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Fibonacci Bottom-up\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Climbing Stairs Top-down\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Climbing Stairs Bottom-up\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Comparare Top-down vs Bottom-up\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

