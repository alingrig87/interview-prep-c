/*
 * Day 138 - Trie: Advanced Operations
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define ALPHABET_SIZE 26

struct TrieNode {
    struct TrieNode* children[ALPHABET_SIZE];
    bool isEndOfWord;
    int count;
};

struct Trie {
    struct TrieNode* root;
};

/* ============================================
 * EXERCIȚIU 1: Count All Words în Trie
 * ============================================
 * 
 * Scrie o funcție care numără câte cuvinte sunt în Trie.
 * 
 * HINT: Parcurge recursiv și numără nodurile cu isEndOfWord = true
 * 
 * Exemplu:
 * Input: Trie
 * Output: Numărul total de cuvinte
 */
void exercitiu1() {
    // TODO: Scrie funcția countAllWords
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Get All Words din Trie
 * ============================================
 * 
 * Scrie o funcție care returnează toate cuvintele din Trie.
 * 
 * HINT: Parcurge recursiv și colectează cuvintele
 * 
 * Exemplu:
 * Input: Trie
 * Output: Lista cu toate cuvintele
 */
void exercitiu2() {
    // TODO: Scrie funcția getAllWords
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Longest Word în Trie
 * ============================================
 * 
 * Scrie o funcție care găsește cel mai lung cuvânt din Trie.
 * 
 * HINT: Parcurge recursiv și ține minte cel mai lung cuvânt
 * 
 * Exemplu:
 * Input: Trie
 * Output: Cel mai lung cuvânt
 */
void exercitiu3() {
    // TODO: Scrie funcția longestWord
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Shortest Word în Trie
 * ============================================
 * 
 * Scrie o funcție care găsește cel mai scurt cuvânt din Trie.
 * 
 * HINT: Parcurge recursiv și ține minte cel mai scurt cuvânt
 * 
 * Exemplu:
 * Input: Trie
 * Output: Cel mai scurt cuvânt
 */
void exercitiu4() {
    // TODO: Scrie funcția shortestWord
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Clear Trie
 * ============================================
 * 
 * Scrie o funcție care șterge toate cuvintele din Trie.
 * 
 * HINT: Eliberează recursiv toate nodurile
 * 
 * Exemplu:
 * Input: Trie
 * Output: Trie gol
 */
void exercitiu5() {
    // TODO: Scrie funcția clearTrie
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 138 - Trie: Advanced Operations ===\n\n");
    
    printf("Exercițiu 1: Count All Words în Trie\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Get All Words din Trie\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Longest Word în Trie\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Shortest Word în Trie\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Clear Trie\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

