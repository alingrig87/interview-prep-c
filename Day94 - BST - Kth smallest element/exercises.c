/*
 * Day 94 - BST: Kth Smallest Element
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
 * EXERCIȚIU 1: Kth Smallest - Inorder Traversal
 * ============================================
 * 
 * Scrie o funcție care găsește al k-lea cel mai mic element folosind inorder.
 * 
 * HINT: În BST, inorder produce elemente sortate
 * HINT: Parcurge în inorder și numără până ajungi la k
 * 
 * Exemplu:
 * Input: BST și k = 3
 * Output: Al 3-lea cel mai mic element
 */
void exercitiu1() {
    // TODO: Scrie funcția kthSmallest
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Kth Largest Element
 * ============================================
 * 
 * Scrie o funcție care găsește al k-lea cel mai mare element.
 * 
 * HINT: Parcurge în reverse inorder (right, root, left)
 * HINT: Sau găsește (n-k+1)-th smallest
 * 
 * Exemplu:
 * Input: BST și k = 2
 * Output: Al 2-lea cel mai mare element
 */
void exercitiu2() {
    // TODO: Scrie funcția kthLargest
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Kth Smallest Optimizat
 * ============================================
 * 
 * Scrie o versiune optimizată care oprește parcurgerea când găsește elementul.
 * 
 * HINT: Folosește flag sau returnează imediat când găsești
 * 
 * Exemplu:
 * Input: BST și k = 3
 * Output: Element găsit rapid
 */
void exercitiu3() {
    // TODO: Scrie funcția kthSmallestOptimized
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Kth Smallest cu Size Tracking
 * ============================================
 * 
 * Scrie o funcție care folosește size tracking pentru eficiență.
 * 
 * HINT: Stochează dimensiunea fiecărui subarbore
 * HINT: Decizi în ce subarbore să cauți bazat pe size
 * 
 * Exemplu:
 * Input: BST cu size tracking
 * Output: Kth smallest găsit eficient
 */
void exercitiu4() {
    // TODO: Scrie funcția kthSmallestWithSize
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Range Sum în BST
 * ============================================
 * 
 * Scrie o funcție care calculează suma elementelor între low și high în BST.
 * 
 * HINT: Parcurge tree-ul și adună doar elementele în range
 * HINT: Folosește proprietatea BST pentru optimizare
 * 
 * Exemplu:
 * Input: BST, low = 3, high = 7
 * Output: Suma elementelor între 3 și 7
 */
void exercitiu5() {
    // TODO: Scrie funcția rangeSumBST
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 94 - BST: Kth Smallest Element ===\n\n");
    
    printf("Exercițiu 1: Kth Smallest - Inorder Traversal\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Kth Largest Element\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Kth Smallest Optimizat\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Kth Smallest cu Size Tracking\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Range Sum în BST\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

