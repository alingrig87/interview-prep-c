/*
 * Day 76 - Binary Tree: Introducere Structură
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
 * EXERCIȚIU 1: Creare Nod Binary Tree
 * ============================================
 * 
 * Scrie o funcție care creează un nou nod pentru binary tree.
 * 
 * HINT: Alocă memorie pentru nod
 * HINT: Setează data și left = right = NULL
 * 
 * Exemplu:
 * Input: val = 5
 * Output: Nod cu data = 5, left = NULL, right = NULL
 */
void exercitiu1() {
    // TODO: Scrie funcția createNode
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Creare Binary Tree Simplu
 * ============================================
 * 
 * Scrie o funcție care creează un binary tree simplu cu 3 noduri.
 * 
 * HINT: Creează root și doi copii
 * HINT: Conectează nodurile
 * 
 * Exemplu:
 * Input: root = 1, left = 2, right = 3
 * Output: Tree:    1
 *                  / \
 *                 2   3
 */
void exercitiu2() {
    // TODO: Scrie funcția createSimpleTree
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Verificare Nod Frunză
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un nod este frunză.
 * 
 * HINT: Nod frunză = left == NULL && right == NULL
 * 
 * Exemplu:
 * Input: Nod cu left = NULL, right = NULL
 * Output: 1 (este frunză)
 */
void exercitiu3() {
    // TODO: Scrie funcția isLeaf
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Numărare Noduri
 * ============================================
 * 
 * Scrie o funcție care numără câte noduri sunt în tree.
 * 
 * HINT: Recursiv: count = 1 + count(left) + count(right)
 * 
 * Exemplu:
 * Input: Tree cu 5 noduri
 * Output: 5
 */
void exercitiu4() {
    // TODO: Scrie funcția countNodes
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Numărare Frunze
 * ============================================
 * 
 * Scrie o funcție care numără câte frunze sunt în tree.
 * 
 * HINT: Dacă este frunză, returnează 1
 * HINT: Altfel, returnează countLeaves(left) + countLeaves(right)
 * 
 * Exemplu:
 * Input: Tree cu 3 frunze
 * Output: 3
 */
void exercitiu5() {
    // TODO: Scrie funcția countLeaves
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 76 - Binary Tree: Introducere Structură ===\n\n");
    
    printf("Exercițiu 1: Creare Nod Binary Tree\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Creare Binary Tree Simplu\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Verificare Nod Frunză\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Numărare Noduri\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Numărare Frunze\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

