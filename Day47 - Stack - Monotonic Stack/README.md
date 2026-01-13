# Day 47 - Stack: Monotonic Stack

## 📚 Teorie

### Ce este Monotonic Stack?

Un **Monotonic Stack** este un stack care menține elementele în ordine monotonă (crescătoare sau descrescătoare).

### Tipuri

1. **Monotonic Increasing**: Elementele cresc
2. **Monotonic Decreasing**: Elementele descresc

### Aplicații

- Next Greater/Smaller Element
- Largest Rectangle in Histogram
- Trapping Rain Water
- Stock Span Problem

### Exemplu: Monotonic Decreasing

```c
void maintainMonotonicDecreasing(struct Stack* s, int value) {
    while (!isEmpty(s) && peek(s) < value) {
        pop(s); // Elimină elemente mai mici
    }
    push(s, value);
}
```

### Complexitate

- **Timp**: O(n) - fiecare element este push/pop o dată
- **Spațiu**: O(n)

## 🎯 Concepte Cheie

1. **Ordine monotonă**: Menține ordinea
2. **Eliminare**: Șterge elemente care încalcă ordinea
3. **Eficiență**: O(n) prin eliminare

## 📝 Exemple Practice

Folosește monotonic stack pentru probleme complexe.

## 🔗 Legături

- Concepte anterioare: Next Greater Element (Day 46)
- Concepte următoare: Probleme cu Paranteze (Day 48)


