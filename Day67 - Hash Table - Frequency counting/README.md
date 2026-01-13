# Day 67 - Hash Table: Frequency Counting

## 📚 Teorie

### Frequency Counting

Numără frecvența fiecărui element folosind hash table.

### Algoritm

```c
void countFrequencies(int arr[], int n) {
    struct HashTable* ht = createHashTable(n);
    
    // Numără frecvențele
    for (int i = 0; i < n; i++) {
        int count = search(ht, arr[i]);
        if (count == -1) {
            insert(ht, arr[i], 1);
        } else {
            update(ht, arr[i], count + 1);
        }
    }
    
    // Procesează frecvențele
}
```

### Aplicații

- Top K Frequent Elements
- Find All Duplicates
- Group Anagrams
- Sort by Frequency

### Complexitate

- **Timp**: O(n) - o singură trecere
- **Spațiu**: O(n) - pentru hash table

## 🎯 Concepte Cheie

1. **Hash pentru counting**: O(1) update
2. **Frecvențe**: Numără aparițiile
3. **Eficiență**: O(n) în loc de O(n²)

## 📝 Exemple Practice

Numără frecvențele elementelor dintr-un array.

## 🔗 Legături

- Concepte anterioare: Two Sum (Day 66)
- Concepte următoare: Grouping Problems (Day 68)


