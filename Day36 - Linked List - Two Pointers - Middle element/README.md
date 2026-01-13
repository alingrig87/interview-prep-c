# Day 36 - Linked List: Two Pointers - Middle Element

## 📚 Teorie

### Găsire Element de la Mijloc

Găsește elementul de la mijlocul unei linked list folosind two pointers (fast & slow).

### Algoritm Tortoise and Hare

```c
struct Node* findMiddle(struct Node* head) {
    if (head == NULL) return NULL;
    
    struct Node* slow = head;
    struct Node* fast = head;
    
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;      // Un pas
        fast = fast->next->next; // Doi pași
    }
    
    return slow; // slow este la mijloc
}
```

### De Ce Funcționează?

- **slow**: Merge cu 1 pas
- **fast**: Merge cu 2 pași
- Când fast ajunge la sfârșit, slow este la mijloc

### Complexitate

- **Timp**: O(n) - o singură trecere
- **Spațiu**: O(1)

## 🎯 Concepte Cheie

1. **Fast & Slow**: Doi pointeri la viteze diferite
2. **Tortoise and Hare**: Algoritm clasic
3. **Eficiență**: O(n) în loc de două treceri

## 📝 Exemple Practice

Listă: 1 -> 2 -> 3 -> 4 -> 5
- slow=1, fast=1
- slow=2, fast=3
- slow=3, fast=5
- fast->next == NULL → slow=3 este mijlocul

## 🔗 Legături

- Concepte anterioare: Inversare Listă (Day 35)
- Concepte următoare: Detectare Ciclu (Day 37)


