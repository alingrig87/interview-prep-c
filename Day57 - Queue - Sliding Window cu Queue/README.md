# Day 57 - Queue: Sliding Window cu Queue

## 📚 Teorie

### Sliding Window Maximum cu Deque

Găsește maximul pentru fiecare window de lungime k folosind deque.

### Algoritm

```c
void slidingWindowMax(int arr[], int n, int k, int result[]) {
    struct Deque deque;
    initDeque(&deque);
    
    // Procesează primele k elemente
    for (int i = 0; i < k; i++) {
        while (!isEmpty(&deque) && arr[back(&deque)] <= arr[i]) {
            popBack(&deque);
        }
        pushBack(&deque, i);
    }
    
    result[0] = arr[front(&deque)];
    
    // Glisează window-ul
    for (int i = k; i < n; i++) {
        // Elimină elemente din afara window-ului
        while (!isEmpty(&deque) && front(&deque) <= i - k) {
            popFront(&deque);
        }
        
        // Elimină elemente mai mici
        while (!isEmpty(&deque) && arr[back(&deque)] <= arr[i]) {
            popBack(&deque);
        }
        
        pushBack(&deque, i);
        result[i - k + 1] = arr[front(&deque)];
    }
}
```

### Complexitate

- **Timp**: O(n) - fiecare element este push/pop o dată
- **Spațiu**: O(k)

## 🎯 Concepte Cheie

1. **Deque**: Permite operații la ambele capete
2. **Monotonic**: Menține elementele în ordine descrescătoare
3. **Eficiență**: O(n) prin eliminare

## 📝 Exemple Practice

Găsește maximul pentru fiecare window folosind deque.

## 🔗 Legături

- Concepte anterioare: BFS Level Order (Day 56)
- Concepte următoare: Probleme cu BFS (Day 58)


