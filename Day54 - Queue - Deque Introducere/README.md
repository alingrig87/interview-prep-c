# Day 54 - Queue: Deque Introducere

## 📚 Teorie

### Ce este un Deque?

Un **Deque** (Double-Ended Queue) este o coadă care permite inserare și ștergere de la ambele capete.

### Operații

1. **pushFront**: Adaugă la început
2. **pushBack**: Adaugă la sfârșit
3. **popFront**: Elimină de la început
4. **popBack**: Elimină de la sfârșit

### Aplicații

- Sliding Window Maximum
- Palindrome checking
- Undo/Redo avansat

### Implementare

```c
struct Deque {
    int data[MAX_SIZE];
    int front;
    int rear;
    int size;
};
```

### Complexitate

- **Toate operațiile**: O(1)

## 🎯 Concepte Cheie

1. **Două capete**: Front și rear
2. **Operații bidirecționale**: Adaugă/elimină de la ambele capete
3. **Flexibilitate**: Mai multă flexibilitate decât queue normal

## 📝 Exemple Practice

Implementează un deque complet.

## 🔗 Legături

- Concepte anterioare: Queue Linked List (Day 53)
- Concepte următoare: BFS Introducere (Day 55)


