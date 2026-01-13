# Day 23 - Arrays: Kadane's Algorithm - Sumă Maximă

## 📚 Teorie

### Problema Sumă Maximă Subarray

Găsește subarray-ul (contiguu) cu suma maximă.

### Algoritmul lui Kadane

```c
int maxSubarraySum(int arr[], int n) {
    int maxSoFar = arr[0];
    int maxEndingHere = arr[0];
    
    for (int i = 1; i < n; i++) {
        // Fie continuăm subarray-ul existent, fie începem unul nou
        maxEndingHere = max(arr[i], maxEndingHere + arr[i]);
        maxSoFar = max(maxSoFar, maxEndingHere);
    }
    
    return maxSoFar;
}
```

### Intuiție

La fiecare pas, decidem:
- Continuăm subarray-ul existent (dacă suma rămâne pozitivă)
- Sau începem un subarray nou (dacă suma devine negativă)

### Exemplu Pas cu Pas

Array: `[-2, 1, -3, 4, -1, 2, 1, -5, 4]`

- i=0: maxEndingHere=-2, maxSoFar=-2
- i=1: maxEndingHere=max(1, -2+1)=1, maxSoFar=1
- i=2: maxEndingHere=max(-3, 1-3)=-2, maxSoFar=1
- i=3: maxEndingHere=max(4, -2+4)=4, maxSoFar=4
- i=4: maxEndingHere=max(-1, 4-1)=3, maxSoFar=4
- i=5: maxEndingHere=max(2, 3+2)=5, maxSoFar=5
- i=6: maxEndingHere=max(1, 5+1)=6, maxSoFar=6
- ...

### Complexitate

- **Timp**: O(n) - o singură trecere
- **Spațiu**: O(1)

## 🎯 Concepte Cheie

1. **Greedy**: Alege opțiunea cea mai bună la fiecare pas
2. **Continuare vs Nou**: Decide dacă continuă sau începe nou
3. **Optimizare**: O(n) în loc de O(n²)

## 📝 Exemple Practice

```c
int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
int maxSum = maxSubarraySum(arr, 9);
// maxSum = 6 (subarray [4, -1, 2, 1])
```

## 🔗 Legături

- Concepte anterioare: Prefix Sum (Day 21-22)
- Concepte următoare: Kadane Variante (Day 24)

## 💻 Probleme LeetCode

- [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/)
- [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)
- [Maximum Sum Circular Subarray](https://leetcode.com/problems/maximum-sum-circular-subarray/)


