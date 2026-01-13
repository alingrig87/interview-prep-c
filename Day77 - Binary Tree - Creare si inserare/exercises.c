/*
 * Day 77 - Binary Tree: Creare și Inserare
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
 * EXERCIȚIU 1: Inserare în Binary Tree (Level Order)
 * ============================================
 * 
 * Scrie o funcție care inserează un nod în binary tree folosind
 * level order (prima poziție disponibilă).
 * 
 * HINT: Folosește queue pentru a găsi prima poziție disponibilă
 * HINT: Inserează nodul ca copil al primului nod fără doi copii
 * 
 * Exemplu:
 * Input: Tree existent, val = 4
 * Output: Nod inserat în prima poziție disponibilă
 */
void exercitiu1() {
    // TODO: Scrie funcția insertLevelOrder
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Creare Tree din Array
 * ============================================
 * 
 * Scrie o funcție care creează un binary tree dintr-un array
 * (folosind reprezentarea level order).
 * 
 * HINT: Pentru index i, left child = 2*i+1, right child = 2*i+2
 * HINT: -1 în array înseamnă NULL
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5]
 * Output: Tree complet
 */
void exercitiu2() {
    // TODO: Scrie funcția createTreeFromArray
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Inserare Recursivă
 * ============================================
 * 
 * Scrie o funcție recursivă care inserează un nod în tree.
 * 
 * HINT: Dacă tree este gol, creează root
 * HINT: Altfel, inserează în subarborele stâng sau drept
 * 
 * Exemplu:
 * Input: Tree existent, val = 4
 * Output: Nod inserat recursiv
 */
void exercitiu3() {
    // TODO: Scrie funcția insertRecursive
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Creare Tree Complet
 * ============================================
 * 
 * Scrie o funcție care creează un binary tree complet de înălțime h.
 * 
 * HINT: Complete tree = toate nivelele sunt pline, exceptând poate ultimul
 * HINT: Folosește inserare level order
 * 
 * Exemplu:
 * Input: height = 3
 * Output: Tree complet cu 7 noduri
 */
void exercitiu4() {
    // TODO: Scrie funcția createCompleteTree
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Creare Tree Perfect
 * ============================================
 * 
 * Scrie o funcție care creează un perfect binary tree (toate nivelele pline).
 * 
 * HINT: Perfect tree = 2^h - 1 noduri
 * HINT: Toate frunzele sunt la același nivel
 * 
 * Exemplu:
 * Input: height = 3
 * Output: Perfect tree cu 7 noduri
 */
void exercitiu5() {
    // TODO: Scrie funcția createPerfectTree
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 77 - Binary Tree: Creare și Inserare ===\n\n");
    
    printf("Exercițiu 1: Inserare în Binary Tree (Level Order)\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Creare Tree din Array\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Inserare Recursivă\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Creare Tree Complet\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Creare Tree Perfect\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

