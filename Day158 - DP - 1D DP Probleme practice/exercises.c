/*
 * Day 158 - DP: 1D DP Probleme Practice
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ============================================
 * EXERCIȚIU 1: Decode Ways
 * ============================================
 * 
 * Numără modurile de a decodifica un string de cifre.
 * 
 * HINT: ways(i) = ways(i-1) (dacă cifra e validă) + ways(i-2) (dacă perechea e validă)
 * HINT: Base case: ways(0) = 1
 * 
 * Exemplu:
 * Input: "226"
 * Output: 3 ("2,2,6", "22,6", "2,26")
 */
void exercitiu1() {
    // TODO: Scrie funcția numDecodings
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Word Break
 * ============================================
 * 
 * Verifică dacă un string poate fi împărțit în cuvinte dintr-un dicționar.
 * 
 * HINT: canBreak(i) = OR(canBreak(j) && wordDict.contains(s[j..i])) pentru toate j < i
 * HINT: Base case: canBreak(0) = true
 * 
 * Exemplu:
 * Input: s = "leetcode", wordDict = ["leet", "code"]
 * Output: true
 */
void exercitiu2() {
    // TODO: Scrie funcția wordBreak
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Perfect Squares
 * ============================================
 * 
 * Găsește numărul minim de pătrate perfecte care sumează la n.
 * 
 * HINT: minSquares(n) = min(minSquares(n - i*i) + 1) pentru toate i*i <= n
 * HINT: Base case: minSquares(0) = 0
 * 
 * Exemplu:
 * Input: n = 12
 * Output: 3 (4 + 4 + 4)
 */
void exercitiu3() {
    // TODO: Scrie funcția numSquares
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Integer Break
 * ============================================
 * 
 * Găsește produsul maxim obținut prin împărțirea unui număr în sume.
 * 
 * HINT: maxProduct(n) = max(i * maxProduct(n-i), i * (n-i)) pentru toate i < n
 * HINT: Base case: maxProduct(1) = 1
 * 
 * Exemplu:
 * Input: n = 10
 * Output: 36 (3 + 3 + 4)
 */
void exercitiu4() {
    // TODO: Scrie funcția integerBreak
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Partition Equal Subset Sum
 * ============================================
 * 
 * Verifică dacă un array poate fi împărțit în două subset-uri cu sume egale.
 * 
 * HINT: canPartition(i, sum) = canPartition(i-1, sum) || canPartition(i-1, sum - nums[i])
 * HINT: Base case: canPartition(0, 0) = true
 * 
 * Exemplu:
 * Input: nums = [1, 5, 11, 5]
 * Output: true ([1,5,5] și [11])
 */
void exercitiu5() {
    // TODO: Scrie funcția canPartition
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 158 - DP: 1D DP Probleme Practice ===\n\n");
    
    printf("Exercițiu 1: Decode Ways\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Word Break\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Perfect Squares\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Integer Break\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Partition Equal Subset Sum\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

