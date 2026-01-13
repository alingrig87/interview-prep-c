/*
 * Day 32 - Linked List: Creare și Inserare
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
 * EXERCIȚIU 1: Inserare la Început
 * ============================================
 * 
 * Scrie o funcție care inserează un nod la începutul listei.
 * 
 * HINT: Creează un nou nod
 * HINT: Setează next al noului nod la head
 * HINT: Returnează noul nod ca head
 * 
 * Exemplu:
 * Input: Listă: 2 -> 3 -> NULL, val = 1
 * Output: Listă: 1 -> 2 -> 3 -> NULL
 */
void exercitiu1() {
    // TODO: Scrie funcția insertAtBeginning
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Inserare la Sfârșit
 * ============================================
 * 
 * Scrie o funcție care inserează un nod la sfârșitul listei.
 * 
 * HINT: Creează un nou nod
 * HINT: Dacă lista este goală, returnează noul nod
 * HINT: Altfel, parcurge până la ultimul nod și setează next
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> NULL, val = 3
 * Output: Listă: 1 -> 2 -> 3 -> NULL
 */
void exercitiu2() {
    // TODO: Scrie funcția insertAtEnd
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Inserare după un Nod
 * ============================================
 * 
 * Scrie o funcție care inserează un nod după un nod dat.
 * 
 * HINT: Creează un nou nod
 * HINT: Setează next al noului nod la next al nodului dat
 * HINT: Setează next al nodului dat la noul nod
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 4 -> NULL, nod = nod cu val 2, val = 3
 * Output: Listă: 1 -> 2 -> 3 -> 4 -> NULL
 */
void exercitiu3() {
    // TODO: Scrie funcția insertAfter
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Inserare la Poziție Specifică
 * ============================================
 * 
 * Scrie o funcție care inserează un nod la o poziție specifică (index).
 * 
 * HINT: Dacă poziția este 0, inserează la început
 * HINT: Altfel, parcurge până la poziția-1 și inserează
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 4 -> NULL, pos = 2, val = 3
 * Output: Listă: 1 -> 2 -> 3 -> 4 -> NULL
 */
void exercitiu4() {
    // TODO: Scrie funcția insertAtPosition
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Creare Listă din Array
 * ============================================
 * 
 * Scrie o funcție care creează o listă dintr-un array de valori.
 * 
 * HINT: Parcurge array-ul și inserează fiecare element la sfârșit
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5], n = 5
 * Output: Listă: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
 */
void exercitiu5() {
    // TODO: Scrie funcția createListFromArray
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 32 - Linked List: Creare și Inserare ===\n\n");
    
    printf("Exercițiu 1: Inserare la Început\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Inserare la Sfârșit\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Inserare după un Nod\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Inserare la Poziție Specifică\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Creare Listă din Array\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

