/*
 * Day 92 - BST: Inserare și Ștergere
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
 * EXERCIȚIU 1: Inserare în BST - Recursiv
 * ============================================
 * 
 * Scrie o funcție recursivă care inserează un nod în BST.
 * 
 * HINT: Dacă val < root->data, inserează în left
 * HINT: Dacă val > root->data, inserează în right
 * HINT: Dacă root == NULL, creează nod nou
 * 
 * Exemplu:
 * Input: BST și val = 4
 * Output: Nod inserat în poziția corectă
 */
void exercitiu1() {
    // TODO: Scrie funcția insertBST
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Inserare în BST - Iterativ
 * ============================================
 * 
 * Scrie o funcție iterativă care inserează un nod în BST.
 * 
 * HINT: Parcurge tree-ul până găsești poziția corectă
 * HINT: Inserează nodul ca copil al nodului găsit
 * 
 * Exemplu:
 * Input: BST și val = 4
 * Output: Nod inserat iterativ
 */
void exercitiu2() {
    // TODO: Scrie funcția insertBSTIterative
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Ștergere din BST - Caz Simplu
 * ============================================
 * 
 * Scrie o funcție care șterge un nod din BST (cazul când nodul are 0 sau 1 copil).
 * 
 * HINT: Dacă nodul este frunză, șterge-l direct
 * HINT: Dacă are un copil, înlocuiește-l cu copilul
 * 
 * Exemplu:
 * Input: BST și val = 4 (nod frunză)
 * Output: Nod șters
 */
void exercitiu3() {
    // TODO: Scrie funcția deleteBSTSimple
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Ștergere din BST - Caz Complex
 * ============================================
 * 
 * Scrie o funcție care șterge un nod din BST (cazul când nodul are 2 copii).
 * 
 * HINT: Găsește succesorul inorder (minimul din right subtree)
 * HINT: Înlocuiește valoarea nodului cu succesorul
 * HINT: Șterge succesorul (care are maximum 1 copil)
 * 
 * Exemplu:
 * Input: BST și val = 5 (nod cu 2 copii)
 * Output: Nod șters și BST păstrează proprietatea
 */
void exercitiu4() {
    // TODO: Scrie funcția deleteBST
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Ștergere Multiple Noduri
 * ============================================
 * 
 * Scrie o funcție care șterge multiple noduri dintr-un BST.
 * 
 * HINT: Șterge fiecare nod unul câte unul
 * HINT: Verifică că BST rămâne valid după fiecare ștergere
 * 
 * Exemplu:
 * Input: BST și array de valori de șters
 * Output: BST cu nodurile șterse
 */
void exercitiu5() {
    // TODO: Scrie funcția deleteMultiple
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 92 - BST: Inserare și Ștergere ===\n\n");
    
    printf("Exercițiu 1: Inserare în BST - Recursiv\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Inserare în BST - Iterativ\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Ștergere din BST - Caz Simplu\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Ștergere din BST - Caz Complex\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Ștergere Multiple Noduri\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

