/*
 * Day 88 - Binary Tree: Balanced Tree
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int data;
    struct TreeNode* left;
    struct TreeNode* right;
};

/* ============================================
 * EXERCIȚIU 1: Verificare Tree Balansat
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un tree este balansat
 * (diferența de înălțime între subarbori <= 1).
 * 
 * HINT: Calculează înălțimea pentru fiecare subarbore
 * HINT: Verifică dacă diferența <= 1 și subarborii sunt balansați
 * 
 * Exemplu:
 * Input: Tree balansat
 * Output: 1 (este balansat)
 */
void exercitiu1() {
    // TODO: Scrie funcția isBalanced
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Verificare Balansat Optimizat
 * ============================================
 * 
 * Scrie o versiune optimizată care calculează înălțimea și verifică
 * balansarea într-o singură parcurgere.
 * 
 * HINT: Returnează -1 dacă nu este balansat, altfel returnează înălțimea
 * HINT: Evită calcularea înălțimii de două ori
 * 
 * Exemplu:
 * Input: Tree
 * Output: 1 (balansat) sau 0 (nu este balansat)
 */
void exercitiu2() {
    // TODO: Scrie funcția isBalancedOptimized
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Balansare Tree
 * ============================================
 * 
 * Scrie o funcție care balansează un tree (reduce diferența de înălțime).
 * 
 * HINT: Rotirea nodurilor pentru a reduce diferența
 * HINT: Sau reconstruirea tree-ului balansat
 * 
 * Exemplu:
 * Input: Tree nebalansat
 * Output: Tree balansat
 */
void exercitiu3() {
    // TODO: Scrie funcția balanceTree
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Găsire Noduri Nebalansate
 * ============================================
 * 
 * Scrie o funcție care găsește toate nodurile care cauzează dezechilibrul.
 * 
 * HINT: Identifică nodurile cu diferență de înălțime > 1
 * 
 * Exemplu:
 * Input: Tree nebalansat
 * Output: Listă cu nodurile problematice
 */
void exercitiu4() {
    // TODO: Scrie funcția findUnbalancedNodes
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Construire Tree Balansat
 * ============================================
 * 
 * Scrie o funcție care construiește un tree balansat dintr-un array sortat.
 * 
 * HINT: Folosește divide and conquer
 * HINT: Root = elementul de la mijloc, left = prima jumătate, right = a doua jumătate
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5]
 * Output: Tree balansat
 */
void exercitiu5() {
    // TODO: Scrie funcția buildBalancedTree
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 88 - Binary Tree: Balanced Tree ===\n\n");
    
    printf("Exercițiu 1: Verificare Tree Balansat\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Verificare Balansat Optimizat\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Balansare Tree\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Găsire Noduri Nebalansate\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Construire Tree Balansat\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

