# Day 65 - Hash Table: Implementare Simplă

## 📚 Teorie

### Implementare Completă Hash Table

Implementează o hash table completă cu toate operațiile de bază.

### Analogie din Viața Reală

Imaginează-ți un **sistem de fișiere**:
- Fiecare fișier are un nume unic (cheie)
- Sistemul știe exact unde este fișierul (valoare)
- Poți adăuga, căuta, șterge fișiere rapid
- Rezultatul: sistem eficient de stocare și acces

### Implementare Completă cu Chaining

```c
#define TABLE_SIZE 1000

typedef struct HashNode {
    int key;
    int value;
    struct HashNode* next;
} HashNode;

typedef struct {
    HashNode* buckets[TABLE_SIZE];
    int size;
} HashMap;

// Funcție hash
int hash(int key) {
    return key % TABLE_SIZE;
}

// Inițializare
HashMap* hash_map_create() {
    HashMap* map = (HashMap*)malloc(sizeof(HashMap));
    map->size = 0;
    for (int i = 0; i < TABLE_SIZE; i++) {
        map->buckets[i] = NULL;
    }
    return map;
}

// Inserare
void hash_map_put(HashMap* map, int key, int value) {
    int index = hash(key);
    
    // Caută dacă cheia există
    HashNode* current = map->buckets[index];
    while (current != NULL) {
        if (current->key == key) {
            current->value = value;  // Update
            return;
        }
        current = current->next;
    }
    
    // Adaugă nod nou
    HashNode* nod_nou = (HashNode*)malloc(sizeof(HashNode));
    nod_nou->key = key;
    nod_nou->value = value;
    nod_nou->next = map->buckets[index];
    map->buckets[index] = nod_nou;
    map->size++;
}

// Căutare
int hash_map_get(HashMap* map, int key) {
    int index = hash(key);
    
    HashNode* current = map->buckets[index];
    while (current != NULL) {
        if (current->key == key) {
            return current->value;
        }
        current = current->next;
    }
    
    return -1;  // Nu s-a găsit
}

// Verifică existență
int hash_map_contains(HashMap* map, int key) {
    return hash_map_get(map, key) != -1;
}

// Ștergere
int hash_map_remove(HashMap* map, int key) {
    int index = hash(key);
    
    HashNode* current = map->buckets[index];
    HashNode* prev = NULL;
    
    while (current != NULL) {
        if (current->key == key) {
            if (prev == NULL) {
                map->buckets[index] = current->next;
            } else {
                prev->next = current->next;
            }
            
            int value = current->value;
            free(current);
            map->size--;
            return value;
        }
        
        prev = current;
        current = current->next;
    }
    
    return -1;  // Nu s-a găsit
}

// Size
int hash_map_size(HashMap* map) {
    return map->size;
}

// isEmpty
int hash_map_is_empty(HashMap* map) {
    return map->size == 0;
}

// Șterge toate elementele
void hash_map_clear(HashMap* map) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        HashNode* current = map->buckets[i];
        while (current != NULL) {
            HashNode* temp = current;
            current = current->next;
            free(temp);
        }
        map->buckets[i] = NULL;
    }
    map->size = 0;
}
```

### Implementare cu String Keys

```c
typedef struct StringHashNode {
    char* key;
    int value;
    struct StringHashNode* next;
} StringHashNode;

typedef struct {
    StringHashNode* buckets[TABLE_SIZE];
    int size;
} StringHashMap;

// Funcție hash pentru string-uri
int hash_string(char* key) {
    unsigned long hash = 5381;
    int c;
    
    while ((c = *key++)) {
        hash = ((hash << 5) + hash) + c;
    }
    
    return hash % TABLE_SIZE;
}

// Inserare
void string_hash_map_put(StringHashMap* map, char* key, int value) {
    int index = hash_string(key);
    
    StringHashNode* current = map->buckets[index];
    while (current != NULL) {
        if (strcmp(current->key, key) == 0) {
            current->value = value;
            return;
        }
        current = current->next;
    }
    
    StringHashNode* nod_nou = (StringHashNode*)malloc(sizeof(StringHashNode));
    nod_nou->key = (char*)malloc((strlen(key) + 1) * sizeof(char));
    strcpy(nod_nou->key, key);
    nod_nou->value = value;
    nod_nou->next = map->buckets[index];
    map->buckets[index] = nod_nou;
    map->size++;
}
```

### Complexitate

- **Toate operațiile**: O(1) în medie, O(n) worst case
- **Spațiu**: O(n + m) - unde n este numărul de elemente, m este TABLE_SIZE

### Exemple din Viața Reală

1. **Dictionary**: Cuvânt → definiție
2. **Cache**: URL → conținut
3. **Database index**: ID → înregistrare
4. **Symbol table**: Nume variabilă → valoare

## 🎯 Concepte Cheie

1. **Chaining**: Linked list per bucket
2. **Hash function**: Transformă cheia în index
3. **Load factor**: Măsură a ocupării
4. **O(1) mediu**: Performanță excelentă

## 📝 Exemple Practice

```c
// Afișează toate perechile cheie-valoare
void hash_map_print(HashMap* map) {
    printf("HashMap (size=%d):\n", map->size);
    for (int i = 0; i < TABLE_SIZE; i++) {
        HashNode* current = map->buckets[i];
        while (current != NULL) {
            printf("  %d -> %d\n", current->key, current->value);
            current = current->next;
        }
    }
}
```

## 🔗 Legături

- Concepte anterioare: Hash Table - Coliziuni Open Addressing (Day 64)
- Concepte următoare: Hash Table - Two Sum (Day 66)

## 💻 Probleme LeetCode

- [Design HashMap](https://leetcode.com/problems/design-hashmap/)
- [Design HashSet](https://leetcode.com/problems/design-hashset/)
