# Day 64 - Hash Table: Coliziuni - Open Addressing

## 📚 Teorie

### Open Addressing

**Open Addressing** rezolvă coliziunile prin găsirea unei poziții alternative în același array.

### Metode de Probing

1. **Linear Probing**: `(hash(key) + i) % size`
2. **Quadratic Probing**: `(hash(key) + i²) % size`
3. **Double Hashing**: `(hash1(key) + i * hash2(key)) % size`

### Linear Probing

```c
int linearProbe(int key, int index, int tableSize, int attempt) {
    return (index + attempt) % tableSize;
}
```

### Insert cu Open Addressing

```c
void insert(struct HashTable* ht, int key, int value) {
    int index = hash(key, ht->size);
    int attempt = 0;
    
    while (ht->buckets[index] != NULL && ht->buckets[index]->key != key) {
        index = linearProbe(key, index, ht->size, ++attempt);
        if (attempt >= ht->size) return; // Tabel plin
    }
    
    ht->buckets[index] = createEntry(key, value);
}
```

### Avantaje/Dezavantaje

**Avantaje:**
- Nu necesită pointeri
- Cache-friendly
- Memorie mai eficientă

**Dezavantaje:**
- Clusterizare (linear probing)
- Load factor limitat

## 🎯 Concepte Cheie

1. **Probing**: Găsește poziție alternativă
2. **Load factor**: Trebuie să fie < 1
3. **Clusterizare**: Problemă cu linear probing

## 📝 Exemple Practice

Implementează hash table cu open addressing.

## 🔗 Legături

- Concepte anterioare: Chaining (Day 63)
- Concepte următoare: Implementare Simplă (Day 65)


