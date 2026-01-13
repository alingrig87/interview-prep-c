/*
 * Day 37 - Linked List: Two Pointers - Detectare Ciclu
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
 * EXERCIȚIU 1: Detectare Ciclu - Floyd's Algorithm
 * ============================================
 * 
 * Scrie o funcție care detectează dacă o listă are un ciclu
 * folosind algoritmul Floyd (tortoise and hare).
 * 
 * HINT: Folosește doi pointeri: slow și fast
 * HINT: slow se mișcă cu 1 pas, fast cu 2 pași
 * HINT: Dacă există ciclu, fast va ajunge din urmă pe slow
 * HINT: Dacă fast == NULL sau fast->next == NULL, nu există ciclu
 * 
 * Exemplu:
 * Input: Listă cu ciclu: 1 -> 2 -> 3 -> 4 -> 2 (ciclu)
 * Output: 1 (are ciclu)
 */
void exercitiu1() {
    // TODO: Scrie funcția hasCycle
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Găsire Nod de Început al Ciclului
 * ============================================
 * 
 * Scrie o funcție care găsește nodul de la care începe ciclul.
 * 
 * HINT: După ce detectezi ciclul cu Floyd, resetează slow la head
 * HINT: Mută ambele pointeri cu 1 pas
 * HINT: Nodul unde se întâlnesc este începutul ciclului
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> 2 (ciclu începe la nodul 2)
 * Output: Pointer la nodul cu data = 2
 */
void exercitiu2() {
    // TODO: Scrie funcția findCycleStart
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Lungime Ciclu
 * ============================================
 * 
 * Scrie o funcție care calculează lungimea ciclului.
 * 
 * HINT: După ce detectezi ciclul, numără nodurile din ciclu
 * HINT: Pornește de la nodul de întâlnire și numără până revii la același nod
 * 
 * Exemplu:
 * Input: Listă cu ciclu de lungime 3
 * Output: 3
 */
void exercitiu3() {
    // TODO: Scrie funcția cycleLength
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Ștergere Ciclu
 * ============================================
 * 
 * Scrie o funcție care șterge ciclul dintr-o listă (dacă există).
 * 
 * HINT: Găsește nodul de început al ciclului
 * HINT: Parcurge ciclul până la nodul anterior celui de început
 * HINT: Setează next al nodului anterior la NULL
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> 4 -> 2 (ciclu)
 * Output: Listă: 1 -> 2 -> 3 -> 4 -> NULL (ciclu șters)
 */
void exercitiu4() {
    // TODO: Scrie funcția removeCycle
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Detectare Ciclu - Metodă Hash Table
 * ============================================
 * 
 * Scrie o funcție care detectează ciclu folosind hash table.
 * 
 * HINT: Parcurge lista și adaugă nodurile în hash table
 * HINT: Dacă un nod apare de două ori, există ciclu
 * 
 * Exemplu:
 * Input: Listă cu ciclu
 * Output: 1 (are ciclu)
 */
void exercitiu5() {
    // TODO: Scrie funcția hasCycleHash
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 37 - Linked List: Two Pointers - Detectare Ciclu ===\n\n");
    
    printf("Exercițiu 1: Detectare Ciclu - Floyd's Algorithm\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Găsire Nod de Început al Ciclului\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Lungime Ciclu\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Ștergere Ciclu\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Detectare Ciclu - Metodă Hash Table\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

