# Day 24 - Arrays: Kadane's Algorithm - Variante

## 📚 Teorie

### Variante ale Algoritmului Kadane

1. **Sumă Minimă Subarray**: Găsește subarray-ul cu suma minimă
2. **Sumă Maximă Circular**: Array circular (se închide)
3. **Produs Maxim Subarray**: Produs în loc de sumă
4. **K Subarray-uri Maximale**: Găsește k subarray-uri disjuncte

### Sumă Minimă Subarray

```c
int minSubarraySum(int arr[], int n) {
    int minSoFar = arr[0];
    int minEndingHere = arr[0];
    
    for (int i = 1; i < n; i++) {
        minEndingHere = min(arr[i], minEndingHere + arr[i]);
        minSoFar = min(minSoFar, minEndingHere);
    }
    
    return minSoFar;
}
```

### Sumă Maximă Circular

```c
int maxCircularSum(int arr[], int n) {
    // Caz 1: Subarray normal (Kadane standard)
    int maxNormal = kadane(arr, n);
    
    // Caz 2: Subarray circular (suma totală - suma minimă)
    int totalSum = 0;
    for (int i = 0; i < n; i++) {
        totalSum += arr[i];
        arr[i] = -arr[i]; // Negăm pentru a găsi suma minimă
    }
    int maxCircular = totalSum + kadane(arr, n);
    
    return max(maxNormal, maxCircular);
}
```

## 🎯 Concepte Cheie

1. **Variante**: Adaptări ale algoritmului de bază
2. **Cazuri speciale**: Circular, minim, produs
3. **Optimizare**: Găsește soluții eficiente

## 📝 Exemple Practice

Rezolvă variante ale problemei sumă maximă subarray.

## 🔗 Legături

- Concepte anterioare: Kadane Sumă Maximă (Day 23)
- Concepte următoare: Probleme Mixte (Day 25)


