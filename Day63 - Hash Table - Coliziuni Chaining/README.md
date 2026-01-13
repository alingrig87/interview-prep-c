# Day 63 - Hash Table: Coliziuni - Chaining

## 📚 Teorie

### Chaining (Separate Chaining)

**Chaining** rezolvă coliziunile prin stocarea mai multor elemente în același bucket folosind o listă înlănțuită.

### Structură

```c
struct HashNode {
    int key;
    int value;
    struct HashNode* next;
};

struct HashTable {
    struct HashNode** buckets;
    int size;
};
```

### Insert cu Chaining

```c
void insert(struct HashTable* ht, int key, int value) {
    int index = hash(key, ht->size);
    struct HashNode* newNode = createNode(key, value);
    newNode->next = ht->buckets[index];
    ht->buckets[index] = newNode;
}
```

### Search cu Chaining

```c
int search(struct HashTable* ht, int key) {
    int index = hash(key, ht->size);
    struct HashNode* current = ht->buckets[index];
    
    while (current != NULL) {
        if (current->key == key) {
            return current->value;
        }
        current = current->next;
    }
    
    return -1; // Nu găsit
}
```

### Complexitate

- **Best Case**: O(1) - fără coliziuni
- **Average Case**: O(1 + α) - unde α este load factor
- **Worst Case**: O(n) - toate în același bucket

## 🎯 Concepte Cheie

1. **Chaining**: Liste înlănțuite pentru coliziuni
2. **Bucket**: Fiecare index are o listă
3. **Load factor**: α = n/m (n elemente, m buckets)

## 📝 Exemple Practice

Implementează hash table cu chaining.

## 🔗 Legături

- Concepte anterioare: Funcții Hash (Day 62)
- Concepte următoare: Open Addressing (Day 64)


