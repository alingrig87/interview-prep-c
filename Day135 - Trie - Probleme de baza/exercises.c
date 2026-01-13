/*
 * Day 135 - Trie: Probleme de Bază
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
};

struct Trie {
    struct TrieNode* root;
};

/* ============================================
 * EXERCIȚIU 1: Implement Word Dictionary
 * ============================================
 * 
 * Scrie o funcție care implementează un dicționar folosind Trie.
 * 
 * HINT: Implementează addWord și search
 * 
 * Exemplu:
 * Input: addWord("hello"), search("hello")
 * Output: 1 (găsit)
 */
void exercitiu1() {
    // TODO: Implementează Word Dictionary
    // TODO: Testează funcționalitatea
}

/* ============================================
 * EXERCIȚIU 2: Replace Words
 * ============================================
 * 
 * Scrie o funcție care înlocuiește cuvintele cu rădăcina lor
 * dacă rădăcina există în dicționar.
 * 
 * HINT: Construiește Trie cu rădăcini
 * HINT: Pentru fiecare cuvânt, găsește cea mai scurtă rădăcină
 * 
 * Exemplu:
 * Input: roots = ["cat", "bat", "rat"], sentence = "the cattle was rattled"
 * Output: "the cat was rat"
 */
void exercitiu2() {
    // TODO: Scrie funcția replaceWords
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Word Search II
 * ============================================
 * 
 * Scrie o funcție care găsește toate cuvintele dintr-un grid
 * folosind Trie.
 * 
 * HINT: Construiește Trie cu cuvintele
 * HINT: Folosește DFS pe grid pentru a găsi cuvintele
 * 
 * Exemplu:
 * Input: Grid și lista de cuvinte
 * Output: Toate cuvintele găsite
 */
void exercitiu3() {
    // TODO: Scrie funcția findWords
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Maximum XOR
 * ============================================
 * 
 * Scrie o funcție care găsește XOR-ul maxim între un număr
 * și orice număr dintr-un array folosind Trie.
 * 
 * HINT: Construiește Trie binar pentru numere
 * HINT: Pentru fiecare număr, găsește complementul optim
 * 
 * Exemplu:
 * Input: nums = [3, 10, 5, 25, 2, 8], num = 5
 * Output: XOR maxim
 */
void exercitiu4() {
    // TODO: Scrie funcția findMaximumXOR
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Implement Magic Dictionary
 * ============================================
 * 
 * Scrie o funcție care implementează un dicționar magic
 * (permite o singură diferență de caracter).
 * 
 * HINT: Construiește Trie normal
 * HINT: La search, permite o diferență
 * 
 * Exemplu:
 * Input: addWord("hello"), search("hallo") (o diferență)
 * Output: 1 (găsit)
 */
void exercitiu5() {
    // TODO: Implementează Magic Dictionary
    // TODO: Testează funcționalitatea
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 135 - Trie: Probleme de Bază ===\n\n");
    
    printf("Exercițiu 1: Implement Word Dictionary\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Replace Words\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Word Search II\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Maximum XOR\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Implement Magic Dictionary\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

