/*
 * Day 74 - Set: Duplicate Detection
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

#define TABLE_SIZE 100

struct SetNode {
    int data;
    struct SetNode* next;
};

struct Set {
    struct SetNode* buckets[TABLE_SIZE];
    int size;
};

/* ============================================
 * EXERCIȚIU 1: Găsire Duplicate într-un Array
 * ============================================
 * 
 * Scrie o funcție care găsește toate duplicatele dintr-un array folosind set.
 * 
 * HINT: Parcurge array-ul și adaugă elementele în set
 * HINT: Dacă un element există deja, este duplicat
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 2, 4, 3]
 * Output: [2, 3]
 */
void exercitiu1() {
    // TODO: Scrie funcția findDuplicates
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Verificare Array cu Duplicate
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un array conține duplicate.
 * 
 * HINT: Folosește set pentru a verifica duplicatele rapid
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 2]
 * Output: 1 (are duplicate)
 */
void exercitiu2() {
    // TODO: Scrie funcția hasDuplicates
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Eliminare Duplicate din Array
 * ============================================
 * 
 * Scrie o funcție care elimină duplicatele dintr-un array folosind set.
 * 
 * HINT: Adaugă elementele în set și apoi reconstruiește array-ul
 * 
 * Exemplu:
 * Input: arr = [1, 2, 2, 3, 3, 4]
 * Output: [1, 2, 3, 4]
 */
void exercitiu3() {
    // TODO: Scrie funcția removeDuplicates
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Găsire Primul Duplicat
 * ============================================
 * 
 * Scrie o funcție care găsește primul element duplicat într-un array.
 * 
 * HINT: Parcurge array-ul și verifică în set
 * HINT: Returnează primul element care apare de două ori
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 2, 4, 3]
 * Output: 2 (primul duplicat)
 */
void exercitiu4() {
    // TODO: Scrie funcția findFirstDuplicate
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Numărare Aparții Duplicate
 * ============================================
 * 
 * Scrie o funcție care numără de câte ori apare fiecare element duplicat.
 * 
 * HINT: Folosește hash table pentru a număra frecvențele
 * HINT: Filtrează elementele cu frecvență > 1
 * 
 * Exemplu:
 * Input: arr = [1, 2, 2, 3, 3, 3]
 * Output: 2: 2 ori, 3: 3 ori
 */
void exercitiu5() {
    // TODO: Scrie funcția countDuplicateFrequencies
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 74 - Set: Duplicate Detection ===\n\n");
    
    printf("Exercițiu 1: Găsire Duplicate într-un Array\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Verificare Array cu Duplicate\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Eliminare Duplicate din Array\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Găsire Primul Duplicat\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Numărare Aparții Duplicate\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

