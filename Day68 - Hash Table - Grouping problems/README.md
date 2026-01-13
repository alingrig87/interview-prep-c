# Day 68 - Hash Table: Grouping Problems

## 📚 Teorie

### Probleme de Grupare

Probleme care grupează elemente după o proprietate comună.

### Group Anagrams

```c
void groupAnagrams(char** strs, int n) {
    struct HashTable* ht = createHashTable(n);
    
    for (int i = 0; i < n; i++) {
        char* sorted = sortString(strs[i]);
        
        if (search(ht, sorted) == -1) {
            insert(ht, sorted, i);
        } else {
            // Adaugă la grupul existent
        }
    }
}
```

### Strategii

- **Hash key**: Proprietatea comună
- **Grupare**: Elemente cu aceeași cheie
- **Eficiență**: O(n) grouping

## 🎯 Concepte Cheie

1. **Grupare**: Elemente cu proprietate comună
2. **Hash key**: Proprietatea de grupare
3. **Eficiență**: O(n) grouping

## 📝 Exemple Practice

Grupează elemente după diferite proprietăți.

## 🔗 Legături

- Concepte anterioare: Frequency Counting (Day 67)
- Concepte următoare: Subarray Sum (Day 69)


