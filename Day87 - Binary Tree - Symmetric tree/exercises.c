/*
 * Day 87 - Binary Tree: Symmetric Tree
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
 * EXERCIȚIU 1: Verificare Tree Simetric
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un tree este simetric
 * (oglindit față de axa verticală).
 * 
 * HINT: Tree simetric = left și right sunt oglindiri
 * HINT: Compară left->left cu right->right și left->right cu right->left
 * 
 * Exemplu:
 * Input: Tree:    1
 *                / \
 *               2   2
 *              / \ / \
 *             3  4 4  3
 * Output: 1 (este simetric)
 */
void exercitiu1() {
    // TODO: Scrie funcția isSymmetric
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Inversare Tree (Mirror)
 * ============================================
 * 
 * Scrie o funcție care inversează un tree (face mirror).
 * 
 * HINT: Schimbă left cu right pentru fiecare nod
 * HINT: Recursiv: swap(left, right), apoi inversează subarborii
 * 
 * Exemplu:
 * Input: Tree:    1
 *                / \
 *               2   3
 * Output: Tree:    1
 *                / \
 *               3   2
 */
void exercitiu2() {
    // TODO: Scrie funcția mirrorTree
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Verificare Tree Identic (Oglindit)
 * ============================================
 * 
 * Scrie o funcție care verifică dacă două tree-uri sunt oglindiri unul altuia.
 * 
 * HINT: Compară left al unuia cu right al celuilalt
 * 
 * Exemplu:
 * Input: Două tree-uri
 * Output: 1 (sunt oglindiri) sau 0
 */
void exercitiu3() {
    // TODO: Scrie funcția areMirror
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Găsire Axă de Simetrie
 * ============================================
 * 
 * Scrie o funcție care verifică dacă există o axă de simetrie verticală
 * și returnează poziția acesteia.
 * 
 * HINT: Găsește nodul de la mijloc și verifică simetria
 * 
 * Exemplu:
 * Input: Tree simetric
 * Output: Poziția axei de simetrie
 */
void exercitiu4() {
    // TODO: Scrie funcția findSymmetryAxis
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Construire Tree Simetric
 * ============================================
 * 
 * Scrie o funcție care construiește un tree simetric dintr-un tree dat.
 * 
 * HINT: Creează oglindirea tree-ului original
 * 
 * Exemplu:
 * Input: Tree
 * Output: Tree simetric construit
 */
void exercitiu5() {
    // TODO: Scrie funcția buildSymmetricTree
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 87 - Binary Tree: Symmetric Tree ===\n\n");
    
    printf("Exercițiu 1: Verificare Tree Simetric\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Inversare Tree (Mirror)\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Verificare Tree Identic (Oglindit)\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Găsire Axă de Simetrie\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Construire Tree Simetric\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

