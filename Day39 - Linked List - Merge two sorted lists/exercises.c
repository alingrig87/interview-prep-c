/*
 * Day 39 - Linked List: Merge Two Sorted Lists
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

/* ============================================
 * EXERCIȚIU 1: Merge Două Liste Sortate (Iterativ)
 * ============================================
 * 
 * Scrie o funcție care combină două liste sortate într-una singură sortată.
 * 
 * HINT: Creează un nod dummy pentru a simplifica logica
 * HINT: Compară elementele din ambele liste
 * HINT: Adaugă elementul mai mic la lista rezultat
 * HINT: Continuă până când una dintre liste se termină
 * HINT: Adaugă restul din lista rămasă
 * 
 * Exemplu:
 * Input: Listă1: 1 -> 2 -> 4 -> NULL, Listă2: 1 -> 3 -> 4 -> NULL
 * Output: Listă: 1 -> 1 -> 2 -> 3 -> 4 -> 4 -> NULL
 */
void exercitiu1() {
    // TODO: Scrie funcția mergeTwoLists
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Merge Două Liste Sortate (Recursiv)
 * ============================================
 * 
 * Scrie o funcție recursivă care combină două liste sortate.
 * 
 * HINT: Base case: dacă o listă este NULL, returnează cealaltă
 * HINT: Compară head-urile celor două liste
 * HINT: Alege head-ul mai mic și apelează recursiv pentru rest
 * 
 * Exemplu:
 * Input: Listă1: 1 -> 2 -> 4 -> NULL, Listă2: 1 -> 3 -> 4 -> NULL
 * Output: Listă: 1 -> 1 -> 2 -> 3 -> 4 -> 4 -> NULL
 */
void exercitiu2() {
    // TODO: Scrie funcția mergeTwoListsRecursive
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Merge K Liste Sortate
 * ============================================
 * 
 * Scrie o funcție care combină k liste sortate într-una singură.
 * 
 * HINT: Folosește divide and conquer
 * HINT: Împarte k liste în două grupuri
 * HINT: Apelează recursiv pentru fiecare grup
 * HINT: Combină rezultatele folosind merge
 * 
 * Exemplu:
 * Input: k = 3 liste sortate
 * Output: O listă sortată combinată
 */
void exercitiu3() {
    // TODO: Scrie funcția mergeKLists
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Merge Două Liste Sortate - In-place
 * ============================================
 * 
 * Scrie o funcție care combină două liste sortate fără să creeze noduri noi.
 * 
 * HINT: Modifică legăturile existente
 * HINT: Nu aloca memorie nouă pentru noduri
 * 
 * Exemplu:
 * Input: Listă1: 1 -> 2 -> 4 -> NULL, Listă2: 1 -> 3 -> 4 -> NULL
 * Output: Listă: 1 -> 1 -> 2 -> 3 -> 4 -> 4 -> NULL
 */
void exercitiu4() {
    // TODO: Scrie funcția mergeInPlace
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Intersecție Două Liste Sortate
 * ============================================
 * 
 * Scrie o funcție care găsește intersecția a două liste sortate
 * (elementele comune).
 * 
 * HINT: Compară elementele din ambele liste
 * HINT: Dacă sunt egale, adaugă la rezultat
 * HINT: Dacă unul este mai mic, avansează în acea listă
 * 
 * Exemplu:
 * Input: Listă1: 1 -> 2 -> 3 -> 4 -> NULL, Listă2: 2 -> 4 -> 6 -> NULL
 * Output: Listă: 2 -> 4 -> NULL
 */
void exercitiu5() {
    // TODO: Scrie funcția intersection
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 39 - Linked List: Merge Two Sorted Lists ===\n\n");
    
    printf("Exercițiu 1: Merge Două Liste Sortate (Iterativ)\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Merge Două Liste Sortate (Recursiv)\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Merge K Liste Sortate\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Merge Două Liste Sortate - In-place\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Intersecție Două Liste Sortate\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

