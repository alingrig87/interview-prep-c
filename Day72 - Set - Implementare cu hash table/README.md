# Day 72 - Set: Implementare cu Hash Table

## 📚 Teorie

### Implementare Set cu Hash Table

Un set poate fi implementat folosind un hash table unde valorile sunt ignorate (doar cheile contează).

### Structură

```c
struct Set {
    struct HashTable* hashTable;
};
```

### Operații

```c
void add(struct Set* set, int value) {
    if (!contains(set, value)) {
        insert(set->hashTable, value, 1); // Valoarea nu contează
    }
}

int contains(struct Set* set, int value) {
    return search(set->hashTable, value) != -1;
}

void removeElement(struct Set* set, int value) {
    delete(set->hashTable, value);
}
```

### Auto-Rehashing

```c
void addWithRehash(struct Set* set, int value) {
    add(set, value);
    
    // Verifică load factor
    double loadFactor = (double)set->hashTable->count / set->hashTable->size;
    if (loadFactor > 0.75) {
        resize(set->hashTable);
    }
}
```

### Complexitate

- **Toate operațiile**: O(1) mediu
- **Rehashing**: O(n) când este necesar

## 🎯 Concepte Cheie

1. **Hash table**: Baza implementării
2. **Auto-rehashing**: Menține performanță
3. **Eficiență**: O(1) operații

## 📝 Exemple Practice

Implementează un set complet cu hash table.

## 🔗 Legături

- Concepte anterioare: Set Concept (Day 71)
- Concepte următoare: Operații Union Intersection (Day 73)


