# Day 69 - Hash Table: Subarray Sum

## 📚 Teorie

### Problema Subarray Sum

Găsește subarray-uri cu sumă țintă folosind hash table și prefix sum.

### Algoritm

```c
int subarraySum(int arr[], int n, int target) {
    struct HashTable* ht = createHashTable(n);
    int prefixSum = 0;
    int count = 0;
    
    insert(ht, 0, 1); // Suma 0 apare o dată
    
    for (int i = 0; i < n; i++) {
        prefixSum += arr[i];
        int complement = prefixSum - target;
        
        int freq = search(ht, complement);
        if (freq != -1) {
            count += freq;
        }
        
        // Actualizează frecvența prefixSum
        int currentFreq = search(ht, prefixSum);
        if (currentFreq == -1) {
            insert(ht, prefixSum, 1);
        } else {
            update(ht, prefixSum, currentFreq + 1);
        }
    }
    
    return count;
}
```

### De Ce Funcționează?

- prefixSum[i] - prefixSum[j] = suma de la j+1 la i
- Dacă prefixSum[i] - target există în hash, am găsit subarray

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(n)

## 🎯 Concepte Cheie

1. **Prefix sum**: Suma cumulativă
2. **Hash pentru lookup**: O(1) căutare
3. **Complement**: prefixSum - target

## 📝 Exemple Practice

Găsește subarray-uri cu sumă țintă.

## 🔗 Legături

- Concepte anterioare: Grouping Problems (Day 68)
- Concepte următoare: Probleme Complexe (Day 70)


