/*
 * Day 40 - Linked List: Probleme Complexe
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
 * EXERCIȚIU 1: Add Two Numbers (Liste Reprezentând Numere)
 * ============================================
 * 
 * Scrie o funcție care adună două numere reprezentate ca liste
 * (fiecare cifră este un nod, în ordine inversă).
 * 
 * HINT: Parcurge ambele liste simultan
 * HINT: Adună cifrele și gestionează carry
 * HINT: Creează noduri noi pentru rezultat
 * 
 * Exemplu:
 * Input: Listă1: 2 -> 4 -> 3 -> NULL (reprezintă 342)
 *        Listă2: 5 -> 6 -> 4 -> NULL (reprezintă 465)
 * Output: Listă: 7 -> 0 -> 8 -> NULL (reprezintă 807)
 */
void exercitiu1() {
    // TODO: Scrie funcția addTwoNumbers
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Swap Nodes in Pairs
 * ============================================
 * 
 * Scrie o funcție care schimbă nodurile în perechi.
 * 
 * HINT: Schimbă primul cu al doilea, al treilea cu al patrulea, etc.
 * HINT: Folosește pointeri pentru a gestiona legăturile
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> NULL
 * Output: Listă: 2 -> 1 -> 4 -> 3 -> NULL
 */
void exercitiu2() {
    // TODO: Scrie funcția swapPairs
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Rotate List
 * ============================================
 * 
 * Scrie o funcție care rotește lista la dreapta cu k poziții.
 * 
 * HINT: Găsește lungimea listei
 * HINT: k = k % lungime (pentru a evita rotații inutile)
 * HINT: Găsește nodul de la poziția (lungime - k)
 * HINT: Conectează sfârșitul la început
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> 5 -> NULL, k = 2
 * Output: Listă: 4 -> 5 -> 1 -> 2 -> 3 -> NULL
 */
void exercitiu3() {
    // TODO: Scrie funcția rotateRight
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Partition List
 * ============================================
 * 
 * Scrie o funcție care partitionează lista astfel încât toate nodurile
 * cu valoare < x să fie înaintea celor cu valoare >= x.
 * 
 * HINT: Creează două liste: una pentru < x, alta pentru >= x
 * HINT: Parcurge lista originală și distribuie nodurile
 * HINT: Conectează cele două liste
 * 
 * Exemplu:
 * Input: Listă: 1 -> 4 -> 3 -> 2 -> 5 -> 2 -> NULL, x = 3
 * Output: Listă: 1 -> 2 -> 2 -> 4 -> 3 -> 5 -> NULL
 */
void exercitiu4() {
    // TODO: Scrie funcția partition
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Copy List with Random Pointer
 * ============================================
 * 
 * Scrie o funcție care copiază o listă care are și un pointer random
 * (fiecare nod poate avea un pointer către orice alt nod).
 * 
 * HINT: Creează noduri noi între nodurile originale
 * HINT: Copiază pointerii random
 * HINT: Separa lista copiată de cea originală
 * 
 * Exemplu:
 * Input: Listă cu pointeri random
 * Output: Listă copiată cu pointeri random corecți
 */
void exercitiu5() {
    // TODO: Scrie funcția copyRandomList
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 40 - Linked List: Probleme Complexe ===\n\n");
    
    printf("Exercițiu 1: Add Two Numbers (Liste Reprezentând Numere)\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Swap Nodes in Pairs\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Rotate List\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Partition List\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Copy List with Random Pointer\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

