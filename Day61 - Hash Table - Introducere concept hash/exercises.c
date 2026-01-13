/*
 * Day 61 - Hash Table: Introducere Concept Hash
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

struct HashNode {
    int key;
    int value;
    struct HashNode* next;
};

struct HashTable {
    struct HashNode* buckets[TABLE_SIZE];
};

/* ============================================
 * EXERCIȚIU 1: Funcție Hash Simplă
 * ============================================
 * 
 * Scrie o funcție hash simplă care mapează o cheie întreagă
 * la un index în tabelă.
 * 
 * HINT: Folosește modulo: hash(key) = key % TABLE_SIZE
 * 
 * Exemplu:
 * Input: key = 123, TABLE_SIZE = 100
 * Output: 23
 */
void exercitiu1() {
    // TODO: Scrie funcția hash
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Funcție Hash pentru String-uri
 * ============================================
 * 
 * Scrie o funcție hash care mapează un string la un index.
 * 
 * HINT: Sumă caracterele sau folosește djb2 hash
 * HINT: hash = ((hash << 5) + hash) + char pentru fiecare caracter
 * 
 * Exemplu:
 * Input: "hello"
 * Output: index în tabelă
 */
void exercitiu2() {
    // TODO: Scrie funcția hash pentru string-uri
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Inițializare Hash Table
 * ============================================
 * 
 * Scrie o funcție care inițializează un hash table gol.
 * 
 * HINT: Setează toate bucket-urile la NULL
 * 
 * Exemplu:
 * Input: hash table
 * Output: hash table inițializat
 */
void exercitiu3() {
    // TODO: Scrie funcția initHashTable
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Inserare în Hash Table
 * ============================================
 * 
 * Scrie o funcție care inserează o pereche (key, value) în hash table.
 * 
 * HINT: Calculează index folosind funcția hash
 * HINT: Creează un nod nou și îl adaugă la începutul listei din bucket
 * 
 * Exemplu:
 * Input: key = 5, value = 10
 * Output: Pereche inserată în hash table
 */
void exercitiu4() {
    // TODO: Scrie funcția insert
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Căutare în Hash Table
 * ============================================
 * 
 * Scrie o funcție care caută o valoare după cheie în hash table.
 * 
 * HINT: Calculează index folosind funcția hash
 * HINT: Parcurge lista din bucket și caută cheia
 * 
 * Exemplu:
 * Input: key = 5
 * Output: value = 10 (dacă există)
 */
void exercitiu5() {
    // TODO: Scrie funcția search
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 61 - Hash Table: Introducere Concept Hash ===\n\n");
    
    printf("Exercițiu 1: Funcție Hash Simplă\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Funcție Hash pentru String-uri\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Inițializare Hash Table\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Inserare în Hash Table\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Căutare în Hash Table\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

