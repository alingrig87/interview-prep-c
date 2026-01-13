# Day 29 - Arrays: Probleme cu Indici

## 📚 Teorie

### Probleme cu Indici

Probleme care necesită manipularea sau utilizarea indicilor:

1. **Next Greater Element**
2. **Daily Temperatures**
3. **Trapping Rain Water**
4. **Largest Rectangle in Histogram**

### Strategii

- **Stack**: Pentru probleme de tip "next greater"
- **Two Pointers**: Pentru probleme de optimizare
- **Monotonic Stack**: Pentru probleme complexe

### Exemplu: Next Greater Element

```c
void nextGreater(int arr[], int n, int result[]) {
    // Folosește stack pentru a găsi următorul element mai mare
    int stack[MAX_SIZE];
    int top = -1;
    
    for (int i = n-1; i >= 0; i--) {
        while (top >= 0 && stack[top] <= arr[i]) {
            top--;
        }
        result[i] = (top >= 0) ? stack[top] : -1;
        stack[++top] = arr[i];
    }
}
```

## 🎯 Concepte Cheie

1. **Manipulare indici**: Folosește indici eficient
2. **Structuri auxiliare**: Stack, pointers pentru optimizare
3. **Patterns**: Recunoaște pattern-uri comune

## 📝 Exemple Practice

Rezolvă probleme care necesită gândire creativă despre indici.

## 🔗 Legături

- Concepte anterioare: Probleme cu Frecvențe (Day 28)
- Concepte următoare: Probleme Complexe Mixte (Day 30)


