# Day 35 - Linked List: Inversare Listă Simplă

## 📚 Teorie

### Inversare Iterativă

```c
struct Node* reverseIterative(struct Node* head) {
    struct Node* prev = NULL;
    struct Node* current = head;
    struct Node* next = NULL;
    
    while (current != NULL) {
        next = current->next;  // Salvează următorul
        current->next = prev;  // Inversează pointerul
        prev = current;        // Mută prev
        current = next;        // Mută current
    }
    
    return prev; // Noua head
}
```

### Inversare Recursivă

```c
struct Node* reverseRecursive(struct Node* head) {
    if (head == NULL || head->next == NULL) {
        return head;
    }
    
    struct Node* rest = reverseRecursive(head->next);
    head->next->next = head;
    head->next = NULL;
    
    return rest;
}
```

### Exemplu Pas cu Pas

Listă: 1 -> 2 -> 3 -> NULL

**Iterativ:**
- prev=NULL, current=1, next=2
- current->next = NULL, prev=1, current=2
- current->next = 1, prev=2, current=3
- current->next = 2, prev=3, current=NULL
- Rezultat: 3 -> 2 -> 1 -> NULL

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(1) iterativ, O(n) recursiv

## 🎯 Concepte Cheie

1. **Trei pointeri**: prev, current, next
2. **Inversare legături**: Schimbă direcția pointerilor
3. **Actualizare head**: Noua head este ultimul nod

## 📝 Exemple Practice

Inversează o linked list iterativ și recursiv.

## 🔗 Legături

- Concepte anterioare: Parcurgere (Day 34)
- Concepte următoare: Two Pointers Middle (Day 36)


