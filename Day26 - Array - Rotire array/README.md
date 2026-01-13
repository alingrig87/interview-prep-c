# Day 26 - Arrays: Rotire Array

## 📚 Teorie

### Problema Rotire Array

Rotește un array cu k poziții la dreapta sau la stânga.

### Metode

1. **Brute Force**: Mută elementele unul câte unul - O(n*k)
2. **Extra Array**: Copiază într-un array nou - O(n) spațiu
3. **Reverse**: Folosește reverse pentru eficiență - O(n) timp, O(1) spațiu

### Algoritm cu Reverse

```c
void rotate(int arr[], int n, int k) {
    k = k % n; // Normalizează k
    
    // Reverse întreg array-ul
    reverse(arr, 0, n-1);
    
    // Reverse primele k elemente
    reverse(arr, 0, k-1);
    
    // Reverse restul
    reverse(arr, k, n-1);
}
```

### Exemplu

Array: `[1, 2, 3, 4, 5]`, k = 2

1. Reverse tot: `[5, 4, 3, 2, 1]`
2. Reverse primele 2: `[4, 5, 3, 2, 1]`
3. Reverse restul: `[4, 5, 1, 2, 3]`

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(1)

## 🎯 Concepte Cheie

1. **Reverse**: Folosește operația reverse
2. **Normalizare**: k % n pentru k > n
3. **Eficiență**: O(n) timp, O(1) spațiu

## 📝 Exemple Practice

```c
int arr[] = {1, 2, 3, 4, 5};
rotate(arr, 5, 2);
// arr devine: {4, 5, 1, 2, 3}
```

## 🔗 Legături

- Concepte anterioare: Probleme Mixte (Day 25)
- Concepte următoare: Element Majoritar (Day 27)


