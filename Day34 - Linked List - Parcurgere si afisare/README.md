# Day 34 - Linked List: Parcurgere și Afișare

## 📚 Teorie

### Parcurgere Linked List

```c
void traverse(struct Node* head) {
    struct Node* current = head;
    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");
}
```

### Parcurgere Recursivă

```c
void traverseRecursive(struct Node* head) {
    if (head == NULL) {
        return;
    }
    printf("%d ", head->data);
    traverseRecursive(head->next);
}
```

### Numărare Noduri

```c
int countNodes(struct Node* head) {
    int count = 0;
    struct Node* current = head;
    while (current != NULL) {
        count++;
        current = current->next;
    }
    return count;
}
```

### Complexitate

- **Parcurgere**: O(n)
- **Numărare**: O(n)

## 🎯 Concepte Cheie

1. **Parcurgere**: Vizitarea fiecărui nod
2. **Pointer current**: Menține poziția curentă
3. **Condiție oprire**: current == NULL

## 📝 Exemple Practice

Parcurge și afișează elementele unei linked list.

## 🔗 Legături

- Concepte anterioare: Ștergere și Căutare (Day 33)
- Concepte următoare: Inversare Listă (Day 35)


