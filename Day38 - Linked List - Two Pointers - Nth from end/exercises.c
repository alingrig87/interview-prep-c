/*
 * Day 38 - Linked List: Two Pointers - Nth from End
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
 * EXERCIȚIU 1: Găsire Al N-lea Element de la Sfârșit
 * ============================================
 * 
 * Scrie o funcție care găsește al n-lea element de la sfârșitul listei
 * folosind two pointers.
 * 
 * HINT: Folosește doi pointeri: first și second
 * HINT: Mută first cu n pași înainte
 * HINT: Apoi mută ambele pointeri până când first ajunge la NULL
 * HINT: second va fi la al n-lea element de la sfârșit
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> 5 -> NULL, n = 2
 * Output: 4 (al 2-lea element de la sfârșit)
 */
void exercitiu1() {
    // TODO: Scrie funcția findNthFromEnd
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Ștergere Al N-lea Element de la Sfârșit
 * ============================================
 * 
 * Scrie o funcție care șterge al n-lea element de la sfârșitul listei.
 * 
 * HINT: Găsește al n-lea element de la sfârșit folosind two pointers
 * HINT: Ține minte nodul anterior
 * HINT: Conectează nodul anterior la next al nodului de șters
 * HINT: Eliberează nodul
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> 5 -> NULL, n = 2
 * Output: Listă: 1 -> 2 -> 3 -> 5 -> NULL
 */
void exercitiu2() {
    // TODO: Scrie funcția deleteNthFromEnd
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Găsire Al N-lea Element de la Sfârșit - Metodă Recursivă
 * ============================================
 * 
 * Scrie o funcție recursivă care găsește al n-lea element de la sfârșit.
 * 
 * HINT: Apelează recursiv pentru next
 * HINT: Incrementează un contor la revenire
 * HINT: Când contor == n, ai găsit elementul
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> 5 -> NULL, n = 2
 * Output: 4
 */
void exercitiu3() {
    // TODO: Scrie funcția findNthFromEndRecursive
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Găsire Al N-lea Element de la Început
 * ============================================
 * 
 * Scrie o funcție care găsește al n-lea element de la începutul listei.
 * 
 * HINT: Parcurge lista de la head cu n-1 pași
 * HINT: Returnează nodul de la poziția n
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> 5 -> NULL, n = 3
 * Output: 3 (al 3-lea element de la început)
 */
void exercitiu4() {
    // TODO: Scrie funcția findNthFromStart
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Găsire Al N-lea Element de la Sfârșit - Metodă cu Lungime
 * ============================================
 * 
 * Scrie o funcție care găsește al n-lea element de la sfârșit
 * calculând mai întâi lungimea listei.
 * 
 * HINT: Calculează lungimea listei
 * HINT: Parcurge lista până la poziția (lungime - n)
 * HINT: Returnează nodul de la acea poziție
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> 5 -> NULL, n = 2
 * Output: 4
 */
void exercitiu5() {
    // TODO: Scrie funcția findNthFromEndLength
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 38 - Linked List: Two Pointers - Nth from End ===\n\n");
    
    printf("Exercițiu 1: Găsire Al N-lea Element de la Sfârșit\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Ștergere Al N-lea Element de la Sfârșit\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Găsire Al N-lea Element de la Sfârșit - Metodă Recursivă\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Găsire Al N-lea Element de la Început\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Găsire Al N-lea Element de la Sfârșit - Metodă cu Lungime\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

