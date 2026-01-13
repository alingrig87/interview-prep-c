/*
 * Day 85 - Binary Tree: Probleme de Bază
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
 * EXERCIȚIU 1: Sumă Toate Elementele
 * ============================================
 * 
 * Scrie o funcție care calculează suma tuturor elementelor din tree.
 * 
 * HINT: Recursiv: sum = root->data + sum(left) + sum(right)
 * 
 * Exemplu:
 * Input: Tree:    1
 *                / \
 *               2   3
 * Output: 6
 */
void exercitiu1() {
    // TODO: Scrie funcția sumTree
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Găsire Maxim și Minim
 * ============================================
 * 
 * Scrie funcții care găsesc elementul maxim și minim din tree.
 * 
 * HINT: Recursiv: max = max(root->data, max(left), max(right))
 * 
 * Exemplu:
 * Input: Tree:    1
 *                / \
 *               2   3
 * Output: max = 3, min = 1
 */
void exercitiu2() {
    // TODO: Scrie funcțiile findMax și findMin
    // TODO: Testează funcțiile
}

/* ============================================
 * EXERCIȚIU 3: Numărare Noduri Interne
 * ============================================
 * 
 * Scrie o funcție care numără nodurile interne (non-frunză).
 * 
 * HINT: Nod intern = are cel puțin un copil
 * HINT: Recursiv: count = (are copii? 1 : 0) + count(left) + count(right)
 * 
 * Exemplu:
 * Input: Tree cu 5 noduri, 3 frunze
 * Output: 2 (noduri interne)
 */
void exercitiu3() {
    // TODO: Scrie funcția countInternalNodes
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Găsire Părinte al unui Nod
 * ============================================
 * 
 * Scrie o funcție care găsește părintele unui nod dat.
 * 
 * HINT: Parcurge tree-ul și verifică dacă left sau right este nodul căutat
 * 
 * Exemplu:
 * Input: Tree și nod dat
 * Output: Pointer la părinte sau NULL
 */
void exercitiu4() {
    // TODO: Scrie funcția findParent
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Verificare Tree Identic
 * ============================================
 * 
 * Scrie o funcție care verifică dacă două tree-uri sunt identice.
 * 
 * HINT: Recursiv: verifică root, apoi left și right
 * HINT: Identic = aceeași structură și aceleași valori
 * 
 * Exemplu:
 * Input: Două tree-uri
 * Output: 1 (identice) sau 0 (diferite)
 */
void exercitiu5() {
    // TODO: Scrie funcția isIdentical
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 85 - Binary Tree: Probleme de Bază ===\n\n");
    
    printf("Exercițiu 1: Sumă Toate Elementele\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Găsire Maxim și Minim\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Numărare Noduri Interne\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Găsire Părinte al unui Nod\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Verificare Tree Identic\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

