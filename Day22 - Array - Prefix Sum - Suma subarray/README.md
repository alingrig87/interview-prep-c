# Day 22 - Arrays: Prefix Sum - Sumă Subarray

## 📚 Teorie

### Problema Sumă Subarray

Găsește suma unui subarray într-un timp O(1) folosind prefix sum.

### Algoritm

```c
int subarraySum(int prefix[], int i, int j) {
    if (i == 0) {
        return prefix[j];
    }
    return prefix[j] - prefix[i-1];
}
```

### De Ce Funcționează?

- `prefix[j]` = suma de la 0 la j
- `prefix[i-1]` = suma de la 0 la i-1
- Diferența = suma de la i la j

### Exemple

Array: `[1, 2, 3, 4, 5]`
Prefix: `[1, 3, 6, 10, 15]`

- Sumă [0,2]: prefix[2] = 6
- Sumă [1,3]: prefix[3] - prefix[0] = 10 - 1 = 9
- Sumă [2,4]: prefix[4] - prefix[1] = 15 - 3 = 12

### Complexitate

- **Query**: O(1)
- **Preprocessing**: O(n)

## 🎯 Concepte Cheie

1. **Query rapidă**: O(1) pentru orice subarray
2. **Formula**: prefix[j] - prefix[i-1]
3. **Caz special**: i == 0

## 📝 Exemple Practice

Rezolvă probleme care necesită multiple query-uri de sumă subarray.

## 🔗 Legături

- Concepte anterioare: Prefix Sum Concept (Day 21)
- Concepte următoare: Kadane Algorithm (Day 23)


