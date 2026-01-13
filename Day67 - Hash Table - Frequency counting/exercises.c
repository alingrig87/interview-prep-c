/*
 * Day 67 - Hash Table: Frequency Counting
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLE_SIZE 1000

struct HashNode {
    int key;
    int count;
    struct HashNode* next;
};

struct HashTable {
    struct HashNode* buckets[TABLE_SIZE];
};

/* ============================================
 * EXERCIȚIU 1: Numărare Frecvențe Elemente
 * ============================================
 * 
 * Scrie o funcție care numără frecvența fiecărui element dintr-un array
 * folosind hash table.
 * 
 * HINT: Parcurge array-ul și incrementează contorul pentru fiecare element
 * 
 * Exemplu:
 * Input: arr = [1, 2, 2, 3, 1, 2]
 * Output: 1: 2, 2: 3, 3: 1
 */
void exercitiu1() {
    // TODO: Scrie funcția countFrequencies
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Găsire Element cu Frecvență Maximă
 * ============================================
 * 
 * Scrie o funcție care găsește elementul cu cea mai mare frecvență.
 * 
 * HINT: Numără frecvențele și găsește maximul
 * 
 * Exemplu:
 * Input: arr = [1, 2, 2, 3, 1, 2]
 * Output: 2 (apare de 3 ori)
 */
void exercitiu2() {
    // TODO: Scrie funcția findMaxFrequency
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: K Most Frequent Elements
 * ============================================
 * 
 * Scrie o funcție care găsește k elemente cu cele mai mari frecvențe.
 * 
 * HINT: Numără frecvențele, sortează sau folosește heap
 * 
 * Exemplu:
 * Input: arr = [1, 1, 1, 2, 2, 3], k = 2
 * Output: [1, 2]
 */
void exercitiu3() {
    // TODO: Scrie funcția topKFrequent
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Frequency Counting pentru String-uri
 * ============================================
 * 
 * Scrie o funcție care numără frecvența caracterelor dintr-un string.
 * 
 * HINT: Folosește hash table cu chei de tip char
 * 
 * Exemplu:
 * Input: "hello"
 * Output: h: 1, e: 1, l: 2, o: 1
 */
void exercitiu4() {
    // TODO: Scrie funcția countCharFrequencies
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Anagram Detection
 * ============================================
 * 
 * Scrie o funcție care verifică dacă două string-uri sunt anagrame
 * folosind frequency counting.
 * 
 * HINT: Numără frecvențele caracterelor în ambele string-uri
 * HINT: Compară frecvențele
 * 
 * Exemplu:
 * Input: "listen", "silent"
 * Output: 1 (sunt anagrame)
 */
void exercitiu5() {
    // TODO: Scrie funcția areAnagrams
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 67 - Hash Table: Frequency Counting ===\n\n");
    
    printf("Exercițiu 1: Numărare Frecvențe Elemente\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Găsire Element cu Frecvență Maximă\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: K Most Frequent Elements\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Frequency Counting pentru String-uri\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Anagram Detection\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

