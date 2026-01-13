/*
 * Day 62 - Hash Table: Funcții Hash
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLE_SIZE 100

/* ============================================
 * EXERCIȚIU 1: Division Method
 * ============================================
 * 
 * Scrie o funcție hash folosind metoda diviziunii.
 * 
 * HINT: hash(k) = k % m, unde m este dimensiunea tabelului
 * HINT: m ar trebui să fie prim pentru distribuție bună
 * 
 * Exemplu:
 * Input: key = 123, m = 97
 * Output: 26
 */
void exercitiu1() {
    // TODO: Scrie funcția division hash
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Multiplication Method
 * ============================================
 * 
 * Scrie o funcție hash folosind metoda înmulțirii.
 * 
 * HINT: hash(k) = floor(m * (k * A - floor(k * A)))
 * HINT: A este o constantă (de obicei (sqrt(5)-1)/2 ≈ 0.618)
 * 
 * Exemplu:
 * Input: key = 123, m = 100
 * Output: index
 */
void exercitiu2() {
    // TODO: Scrie funcția multiplication hash
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: djb2 Hash (pentru String-uri)
 * ============================================
 * 
 * Scrie funcția hash djb2 pentru string-uri.
 * 
 * HINT: hash = 5381
 * HINT: Pentru fiecare char: hash = ((hash << 5) + hash) + char
 * 
 * Exemplu:
 * Input: "hello"
 * Output: hash value
 */
void exercitiu3() {
    // TODO: Scrie funcția djb2
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: sdbm Hash
 * ============================================
 * 
 * Scrie funcția hash sdbm pentru string-uri.
 * 
 * HINT: hash = 0
 * HINT: Pentru fiecare char: hash = char + (hash << 6) + (hash << 16) - hash
 * 
 * Exemplu:
 * Input: "hello"
 * Output: hash value
 */
void exercitiu4() {
    // TODO: Scrie funcția sdbm
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Comparare Funcții Hash
 * ============================================
 * 
 * Scrie o funcție care compară distribuția diferitelor funcții hash.
 * 
 * HINT: Testează funcțiile pe același set de date
 * HINT: Măsoară numărul de coliziuni
 * 
 * Exemplu:
 * Input: Set de chei de test
 * Output: Comparație distribuție și coliziuni
 */
void exercitiu5() {
    // TODO: Implementează comparația
    // TODO: Testează și afișează rezultatele
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 62 - Hash Table: Funcții Hash ===\n\n");
    
    printf("Exercițiu 1: Division Method\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Multiplication Method\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: djb2 Hash (pentru String-uri)\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: sdbm Hash\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Comparare Funcții Hash\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

