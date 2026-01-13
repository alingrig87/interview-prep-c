# Day 33 - Linked List: Ștergere și Căutare

## 📚 Teorie

### Căutare Element

```c
struct Node* search(struct Node* head, int key) {
    struct Node* current = head;
    while (current != NULL) {
        if (current->data == key) {
            return current;
        }
        current = current->next;
    }
    return NULL;
}
```

### Ștergere la Început

```c
void deleteAtHead(struct Node** head) {
    if (*head == NULL) return;
    
    struct Node* temp = *head;
    *head = (*head)->next;
    free(temp);
}
```

### Ștergere la Sfârșit

```c
void deleteAtTail(struct Node** head) {
    if (*head == NULL) return;
    
    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }
    
    struct Node* current = *head;
    while (current->next->next != NULL) {
        current = current->next;
    }
    free(current->next);
    current->next = NULL;
}
```

### Ștergere după Valoare

```c
void deleteByValue(struct Node** head, int key) {
    if (*head == NULL) return;
    
    if ((*head)->data == key) {
        deleteAtHead(head);
        return;
    }
    
    struct Node* current = *head;
    while (current->next != NULL && current->next->data != key) {
        current = current->next;
    }
    
    if (current->next != NULL) {
        struct Node* temp = current->next;
        current->next = current->next->next;
        free(temp);
    }
}
```

### Complexitate

- **Căutare**: O(n)
- **Ștergere la început**: O(1)
- **Ștergere la sfârșit**: O(n)
- **Ștergere după valoare**: O(n)

## 🎯 Concepte Cheie

1. **Eliberare memorie**: free() pentru noduri șterse
2. **Actualizare pointeri**: Menține legăturile corecte
3. **Cazuri speciale**: Head, tail, listă goală

## 📝 Exemple Practice

Caută și șterge elemente din linked list.

## 🔗 Legături

- Concepte anterioare: Creare și Inserare (Day 32)
- Concepte următoare: Parcurgere și Afișare (Day 34)


