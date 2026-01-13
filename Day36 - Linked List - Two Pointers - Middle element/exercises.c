/*
 * Day 36 - Linked List: Two Pointers - Middle Element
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
 * EXERCIȚIU 1: Găsire Element de la Mijloc
 * ============================================
 * 
 * Scrie o funcție care găsește elementul de la mijlocul listei
 * folosind two pointers (tortoise and hare).
 * 
 * HINT: Folosește doi pointeri: slow și fast
 * HINT: slow se mișcă cu 1 pas, fast cu 2 pași
 * HINT: Când fast ajunge la NULL, slow este la mijloc
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
 * Output: 3 (elementul de la mijloc)
 */
void exercitiu1() {
    // TODO: Scrie funcția findMiddle
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Găsire Al Doilea Element de la Mijloc
 * ============================================
 * 
 * Scrie o funcție care găsește al doilea element de la mijloc
 * (pentru liste cu număr par de elemente).
 * 
 * HINT: Similar cu exercițiul anterior
 * HINT: Pentru liste pare, returnează al doilea element de la mijloc
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> NULL
 * Output: 3 (al doilea element de la mijloc)
 */
void exercitiu2() {
    // TODO: Scrie funcția findSecondMiddle
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Ștergere Element de la Mijloc
 * ============================================
 * 
 * Scrie o funcție care șterge elementul de la mijlocul listei.
 * 
 * HINT: Găsește elementul de la mijloc folosind two pointers
 * HINT: Ține minte nodul anterior
 * HINT: Conectează nodul anterior la next al nodului de la mijloc
 * HINT: Eliberează nodul de la mijloc
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
 * Output: Listă: 1 -> 2 -> 4 -> 5 -> NULL
 */
void exercitiu3() {
    // TODO: Scrie funcția deleteMiddle
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Split Listă în Două la Mijloc
 * ============================================
 * 
 * Scrie o funcție care împarte lista în două la mijloc.
 * 
 * HINT: Găsește mijlocul folosind two pointers
 * HINT: Setează next al nodului de la mijloc la NULL
 * HINT: Returnează ambele liste
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
 * Output: Listă1: 1 -> 2 -> 3 -> NULL, Listă2: 4 -> 5 -> NULL
 */
void exercitiu4() {
    // TODO: Scrie funcția splitList
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Verificare Listă cu Număr Par/Impar de Elemente
 * ============================================
 * 
 * Scrie o funcție care verifică dacă lista are număr par sau impar
 * de elemente folosind two pointers.
 * 
 * HINT: Folosește fast pointer
 * HINT: Dacă fast == NULL, număr impar
 * HINT: Dacă fast->next == NULL, număr par
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> NULL
 * Output: 0 (număr impar)
 */
void exercitiu5() {
    // TODO: Scrie funcția checkEvenOdd
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 36 - Linked List: Two Pointers - Middle Element ===\n\n");
    
    printf("Exercițiu 1: Găsire Element de la Mijloc\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Găsire Al Doilea Element de la Mijloc\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Ștergere Element de la Mijloc\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Split Listă în Două la Mijloc\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Verificare Listă cu Număr Par/Impar de Elemente\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

