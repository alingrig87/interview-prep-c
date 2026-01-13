# Day 132 - Trie: Implementare Nod

## 📚 Teorie

### Implementare Nod Trie

Implementează structura de bază a unui nod Trie.

### Analogie din Viața Reală

Imaginează-ți că **construiești un nod**:
- Fiecare nod are 26 copii (pentru alfabet englezesc)
- Fiecare copil reprezintă un caracter
- Rezultatul: structură completă pentru stocare string-uri

### Structură Completă

```c
#define ALPHABET_SIZE 26

struct TrieNode {
    struct TrieNode* children[ALPHABET_SIZE];
    int is_end_of_word;
    int count;  // Număr de cuvinte care trec prin acest nod
};

struct TrieNode* creare_nod() {
    struct TrieNode* nod = (struct TrieNode*)malloc(sizeof(struct TrieNode));
    nod->is_end_of_word = 0;
    nod->count = 0;
    
    for (int i = 0; i < ALPHABET_SIZE; i++) {
        nod->children[i] = NULL;
    }
    
    return nod;
}
```

### Structură Trie

```c
struct Trie {
    struct TrieNode* root;
};

struct Trie* creare_trie() {
    struct Trie* trie = (struct Trie*)malloc(sizeof(struct Trie));
    trie->root = creare_nod();
    return trie;
}
```

### Funcții Helper

```c
// Convertește caracter în index
int char_to_index(char c) {
    return c - 'a';
}

// Convertește index în caracter
char index_to_char(int index) {
    return 'a' + index;
}
```

### Complexitate

- **Creare nod**: O(1)
- **Spațiu per nod**: O(ALPHABET_SIZE)

### Exemple din Viața Reală

1. **Nod Trie**: Unitatea de bază
2. **26 copii**: Pentru alfabet englezesc
3. **Structură**: Baza pentru operații

## 🎯 Concepte Cheie

1. **26 copii**: Pentru alfabet englezesc
2. **is_end_of_word**: Marchează sfârșitul cuvântului
3. **count**: Numără cuvintele
4. **O(1)**: Creare nod

## 📝 Exemple Practice

```c
// Șterge un nod și copiii săi
void sterge_nod(struct TrieNode* nod) {
    if (nod == NULL) {
        return;
    }
    
    for (int i = 0; i < ALPHABET_SIZE; i++) {
        if (nod->children[i] != NULL) {
            sterge_nod(nod->children[i]);
        }
    }
    
    free(nod);
}
```

## 🔗 Legături

- Concepte anterioare: Trie - Introducere Structură (Day 131)
- Concepte următoare: Trie - Insert și Search (Day 133)

## 💻 Probleme LeetCode

- [Implement Trie](https://leetcode.com/problems/implement-trie-prefix-tree/)
