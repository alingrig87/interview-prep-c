# Day 199 - Challenge: Problema Complexă 4

## 📚 Teorie

### Problema Complexă: Design Search Autocomplete System

Implementează un sistem de autocomplete cu sugestii bazate pe frecvență.

### Analogie din Viața Reală

Imaginează-ți că **folosești Google Search**:
- Scrii "app"
- Primești sugestii: "apple", "application", "apply"
- Sugestiile sunt sortate după frecvență
- Rezultatul: sistem inteligent

### Problema

**Design Search Autocomplete System**: Implementează un sistem de autocomplete.

### Soluție cu Trie + Heap

```c
typedef struct TrieNode {
    struct TrieNode* children[27];  // 26 litere + ' '
    int is_end;
    int frequency;
    char* sentence;
} TrieNode;

typedef struct {
    TrieNode* root;
    char* current_input;
} AutocompleteSystem;

TrieNode* create_trie_node() {
    TrieNode* node = (TrieNode*)calloc(1, sizeof(TrieNode));
    return node;
}

AutocompleteSystem* autocomplete_system_create(char** sentences, int sentencesSize,
                                              int* times, int timesSize) {
    AutocompleteSystem* system = (AutocompleteSystem*)malloc(sizeof(AutocompleteSystem));
    system->root = create_trie_node();
    system->current_input = (char*)malloc(100 * sizeof(char));
    system->current_input[0] = '\0';
    
    // Construiește Trie
    for (int i = 0; i < sentencesSize; i++) {
        TrieNode* current = system->root;
        for (int j = 0; sentences[i][j] != '\0'; j++) {
            int index = (sentences[i][j] == ' ') ? 26 : sentences[i][j] - 'a';
            if (current->children[index] == NULL) {
                current->children[index] = create_trie_node();
            }
            current = current->children[index];
        }
        current->is_end = 1;
        current->frequency = times[i];
        current->sentence = sentences[i];
    }
    
    return system;
}

typedef struct {
    char* sentence;
    int frequency;
} Suggestion;

int compare_suggestions(const void* a, const void* b) {
    Suggestion* sug_a = (Suggestion*)a;
    Suggestion* sug_b = (Suggestion*)b;
    if (sug_b->frequency != sug_a->frequency) {
        return sug_b->frequency - sug_a->frequency;
    }
    return strcmp(sug_a->sentence, sug_b->sentence);
}

void dfs_collect(TrieNode* node, char* prefix, Suggestion* suggestions, int* count) {
    if (node->is_end) {
        suggestions[*count].sentence = (char*)malloc((strlen(prefix) + 1) * sizeof(char));
        strcpy(suggestions[*count].sentence, prefix);
        suggestions[*count].frequency = node->frequency;
        (*count)++;
    }
    
    for (int i = 0; i < 27; i++) {
        if (node->children[i] != NULL) {
            char c = (i == 26) ? ' ' : 'a' + i;
            int len = strlen(prefix);
            prefix[len] = c;
            prefix[len + 1] = '\0';
            
            dfs_collect(node->children[i], prefix, suggestions, count);
            
            prefix[len] = '\0';
        }
    }
}

char** autocomplete_system_input(AutocompleteSystem* obj, char c, int* returnSize) {
    if (c == '#') {
        // Adaugă input-ul curent în Trie
        TrieNode* current = obj->root;
        for (int i = 0; obj->current_input[i] != '\0'; i++) {
            int index = (obj->current_input[i] == ' ') ? 26 : obj->current_input[i] - 'a';
            if (current->children[index] == NULL) {
                current->children[index] = create_trie_node();
            }
            current = current->children[index];
        }
        
        if (current->is_end) {
            current->frequency++;
        } else {
            current->is_end = 1;
            current->frequency = 1;
            current->sentence = (char*)malloc((strlen(obj->current_input) + 1) * sizeof(char));
            strcpy(current->sentence, obj->current_input);
        }
        
        obj->current_input[0] = '\0';
        *returnSize = 0;
        return NULL;
    }
    
    // Adaugă caracter la input
    int len = strlen(obj->current_input);
    obj->current_input[len] = c;
    obj->current_input[len + 1] = '\0';
    
    // Găsește nodul pentru prefix
    TrieNode* current = obj->root;
    for (int i = 0; obj->current_input[i] != '\0'; i++) {
        int index = (obj->current_input[i] == ' ') ? 26 : obj->current_input[i] - 'a';
        if (current->children[index] == NULL) {
            *returnSize = 0;
            return NULL;
        }
        current = current->children[index];
    }
    
    // Colectează toate sugestiile
    Suggestion* suggestions = (Suggestion*)malloc(1000 * sizeof(Suggestion));
    int count = 0;
    char* prefix = (char*)malloc(100 * sizeof(char));
    strcpy(prefix, obj->current_input);
    
    dfs_collect(current, prefix, suggestions, &count);
    
    // Sortează după frecvență
    qsort(suggestions, count, sizeof(Suggestion), compare_suggestions);
    
    // Returnează top 3
    int result_size = (count < 3) ? count : 3;
    char** result = (char**)malloc(result_size * sizeof(char*));
    *returnSize = result_size;
    
    for (int i = 0; i < result_size; i++) {
        result[i] = suggestions[i].sentence;
    }
    
    free(suggestions);
    free(prefix);
    return result;
}
```

### Complexitate

- **Create**: O(N * L) unde N = număr sentences, L = lungime medie
- **Input**: O(P + C) unde P = lungime prefix, C = număr completări
- **Spațiu**: O(N * L) pentru Trie

### Exemple din Viața Reală

1. **Autocomplete**: Sistem de sugestii
2. **Trie + Heap**: Combină structuri
3. **Frequency sorting**: Sortează după frecvență

## 🎯 Concepte Cheie

1. **Trie**: Pentru prefix search
2. **Heap/Sort**: Pentru frequency sorting
3. **O(P + C)**: Eficient
4. **Practice**: Aplică pattern-urile

## 📝 Exemple Practice

```c
// Design Search Autocomplete System (simplificat)
// Implementare completă de mai sus
```

## 🔗 Legături

- Concepte anterioare: Challenge - Problema Complexă 3 (Day 198)
- Concepte următoare: Final - Problema Master și Recap Complet (Day 200)

## 💻 Probleme LeetCode

- [Design Search Autocomplete System](https://leetcode.com/problems/design-search-autocomplete-system/)
