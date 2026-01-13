# Day 46 - Stack: Next Greater Element

## 📚 Teorie

### Problema Next Greater Element

Pentru fiecare element, găsește următorul element mai mare din dreapta.

### Algoritm cu Stack

```c
void nextGreater(int arr[], int n, int result[]) {
    struct Stack stack;
    initStack(&stack);
    
    for (int i = n-1; i >= 0; i--) {
        // Elimină elemente mai mici
        while (!isEmpty(&stack) && peek(&stack) <= arr[i]) {
            pop(&stack);
        }
        
        result[i] = isEmpty(&stack) ? -1 : peek(&stack);
        push(&stack, arr[i]);
    }
}
```

### De Ce Funcționează?

- Parcurgem de la dreapta la stânga
- Stack-ul menține elementele în ordine descrescătoare
- Elementele mai mici sunt eliminate

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(n)

## 🎯 Concepte Cheie

1. **Monotonic stack**: Menține ordine
2. **Parcurgere inversă**: De la sfârșit la început
3. **Eliminare**: Șterge elemente inutile

## 📝 Exemple Practice

Array: `[4, 5, 2, 25]`
Result: `[5, 25, 25, -1]`

## 🔗 Legături

- Concepte anterioare: Evaluare Expresii (Day 45)
- Concepte următoare: Monotonic Stack (Day 47)


