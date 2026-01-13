# Day 21 - Arrays: Prefix Sum - Concept și Aplicații

## 📚 Teorie

### Ce este Prefix Sum?

**Prefix Sum** (sau Cumulative Sum) este o tehnică care precalculează sumele cumulative ale unui array, permițând calcularea rapidă a sumei oricărui subarray.

### Concept

Pentru un array `arr`, prefix sum array `prefix` este:
- `prefix[0] = arr[0]`
- `prefix[i] = prefix[i-1] + arr[i]` pentru i > 0

### Construire Prefix Sum

```c
void buildPrefixSum(int arr[], int prefix[], int n) {
    prefix[0] = arr[0];
    for (int i = 1; i < n; i++) {
        prefix[i] = prefix[i-1] + arr[i];
    }
}
```

### Sumă Subarray

Suma subarray-ului de la index `i` la `j`:
```c
int subarraySum(int prefix[], int i, int j) {
    if (i == 0) return prefix[j];
    return prefix[j] - prefix[i-1];
}
```

### Complexitate

- **Construire**: O(n)
- **Query sumă**: O(1)
- **Spațiu**: O(n)

### Aplicații

- Sumă subarray rapidă
- Probleme cu range queries
- Optimizare algoritmi

## 🎯 Concepte Cheie

1. **Precalculare**: Calculează sumele în avans
2. **Query rapidă**: O(1) pentru sumă subarray
3. **Trade-off**: Memorie în schimbul timpului

## 📝 Exemple Practice

Array: `[1, 2, 3, 4, 5]`
Prefix: `[1, 3, 6, 10, 15]`
Sumă [1,3]: prefix[3] - prefix[0] = 10 - 1 = 9

## 🔗 Legături

- Concepte anterioare: Sliding Window (Day 16-20)
- Concepte următoare: Prefix Sum Sumă Subarray (Day 22)

