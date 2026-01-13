# Day 65 - Hash Table: Implementare Simplă

## 📚 Teorie

### Implementare Completă Hash Table

Implementează un hash table complet cu toate operațiile:
- Insert
- Search
- Delete
- Resize (rehashing)

### Structură Completă

```c
#define INITIAL_SIZE 16
#define LOAD_FACTOR_THRESHOLD 0.75

struct HashTable {
    struct HashNode** buckets;
    int size;
    int count;
};
```

### Rehashing

```c
void resize(struct HashTable* ht) {
    int oldSize = ht->size;
    struct HashNode** oldBuckets = ht->buckets;
    
    ht->size *= 2;
    ht->buckets = (struct HashNode**)calloc(ht->size, sizeof(struct HashNode*));
    ht->count = 0;
    
    // Rehash toate elementele
    for (int i = 0; i < oldSize; i++) {
        struct HashNode* current = oldBuckets[i];
        while (current != NULL) {
            insert(ht, current->key, current->value);
            current = current->next;
        }
    }
    
    free(oldBuckets);
}
```

### Complexitate

- **Insert**: O(1) mediu
- **Search**: O(1) mediu
- **Delete**: O(1) mediu
- **Resize**: O(n)

## 🎯 Concepte Cheie

1. **Implementare completă**: Toate operațiile
2. **Rehashing**: Redimensionează când este necesar
3. **Load factor**: Menține performanță

## 📝 Exemple Practice

Implementează un hash table complet funcțional.

## 🔗 Legături

- Concepte anterioare: Open Addressing (Day 64)
- Concepte următoare: Two Sum (Day 66)


