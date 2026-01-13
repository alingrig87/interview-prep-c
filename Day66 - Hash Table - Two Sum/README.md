# Day 66 - Hash Table: Two Sum

## 📚 Teorie

### Problema Two Sum

Găsește doi indici cu suma țintă folosind hash table.

### Algoritm cu Hash Table

```c
int* twoSum(int arr[], int n, int target, int* returnSize) {
    // Hash table: valoare -> index
    struct HashTable* ht = createHashTable(n);
    int* result = (int*)malloc(2 * sizeof(int));
    
    for (int i = 0; i < n; i++) {
        int complement = target - arr[i];
        
        if (search(ht, complement) != -1) {
            result[0] = search(ht, complement);
            result[1] = i;
            *returnSize = 2;
            return result;
        }
        
        insert(ht, arr[i], i);
    }
    
    *returnSize = 0;
    return NULL;
}
```

### De Ce Funcționează?

- Pentru fiecare element, căutăm complementul în hash table
- Dacă găsim, am găsit perechea
- Dacă nu, adăugăm elementul în hash table

### Complexitate

- **Timp**: O(n) - o singură trecere
- **Spațiu**: O(n) - pentru hash table

## 🎯 Concepte Cheie

1. **Hash pentru lookup**: O(1) căutare
2. **Complement**: target - element
3. **O(n)**: Eficient comparat cu O(n²)

## 📝 Exemple Practice

Array: `[2, 7, 11, 15]`, target = 9
- i=0: complement=7, nu găsit → adaugă 2
- i=1: complement=2, găsit! → **Găsit! (0, 1)**

## 🔗 Legături

- Concepte anterioare: Implementare Simplă (Day 65)
- Concepte următoare: Frequency Counting (Day 67)

## 💻 Probleme LeetCode

- [Two Sum](https://leetcode.com/problems/two-sum/)
- [Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/)
- [3Sum](https://leetcode.com/problems/3sum/)
- [4Sum](https://leetcode.com/problems/4sum/)


