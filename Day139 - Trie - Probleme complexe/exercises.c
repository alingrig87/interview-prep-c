/*
 * Day 139 - Trie: Probleme Complexe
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
 * EXERCIȚIU 1: Concatenated Words
 * ============================================
 * 
 * Scrie o funcție care găsește toate cuvintele care pot fi formate
 * prin concatenarea altor cuvinte din dicționar.
 * 
 * HINT: Construiește Trie cu toate cuvintele
 * HINT: Pentru fiecare cuvânt, verifică dacă poate fi împărțit
 * 
 * Exemplu:
 * Input: words = ["cat","cats","catsdogcats","dog"]
 * Output: ["catsdogcats"]
 */
void exercitiu1() {
    // TODO: Scrie funcția findAllConcatenatedWords
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Palindrome Pairs
 * ============================================
 * 
 * Scrie o funcție care găsește perechi de cuvinte care formează palindrom.
 * 
 * HINT: Folosește Trie pentru a stoca cuvintele inversate
 * 
 * Exemplu:
 * Input: words = ["abcd","dcba","lls","s","sssll"]
 * Output: [[0,1],[1,0],[3,2],[2,4]]
 */
void exercitiu2() {
    // TODO: Scrie funcția palindromePairs
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Stream of Characters
 * ============================================
 * 
 * Scrie o funcție care verifică dacă ultimele k caractere
 * formează un cuvânt din dicționar.
 * 
 * HINT: Construiește Trie cu cuvintele inversate
 * HINT: Menține un buffer cu ultimele caractere
 * 
 * Exemplu:
 * Input: Stream de caractere, dicționar
 * Output: Verificare la fiecare caracter nou
 */
void exercitiu3() {
    // TODO: Scrie funcția query
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Design Search System
 * ============================================
 * 
 * Scrie o funcție care implementează un sistem de căutare
 * cu suport pentru wildcard-uri.
 * 
 * HINT: Modifică Trie search pentru wildcard-uri
 * 
 * Exemplu:
 * Input: Pattern "h*llo"
 * Output: ["hello", "hallo"]
 */
void exercitiu4() {
    // TODO: Implementează search system
    // TODO: Testează funcționalitatea
}

/* ============================================
 * EXERCIȚIU 5: Trie Serialization
 * ============================================
 * 
 * Scrie funcții care serializează și deserializează un Trie.
 * 
 * HINT: Serializează structura Trie într-un string
 * HINT: Reconstruiește Trie din string
 * 
 * Exemplu:
 * Input: Trie
 * Output: String serializat și Trie reconstruit
 */
void exercitiu5() {
    // TODO: Scrie funcțiile serialize și deserialize
    // TODO: Testează funcțiile
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 139 - Trie: Probleme Complexe ===\n\n");
    
    printf("Exercițiu 1: Concatenated Words\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Palindrome Pairs\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Stream of Characters\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Design Search System\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Trie Serialization\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

