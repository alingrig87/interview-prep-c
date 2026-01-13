# Day 32 - Linked List: Creare și Inserare

## 📚 Teorie

### Creare Nod

```c
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}
```

### Inserare la Început

```c
void insertAtHead(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    newNode->next = *head;
    *head = newNode;
}
```

### Inserare la Sfârșit

```c
void insertAtTail(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    
    struct Node* current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = newNode;
}
```

### Inserare la Poziție

```c
void insertAtPosition(struct Node** head, int data, int pos) {
    if (pos == 0) {
        insertAtHead(head, data);
        return;
    }
    
    struct Node* newNode = createNode(data);
    struct Node* current = *head;
    
    for (int i = 0; i < pos - 1 && current != NULL; i++) {
        current = current->next;
    }
    
    if (current != NULL) {
        newNode->next = current->next;
        current->next = newNode;
    }
}
```

### Complexitate

- **Inserare la început**: O(1)
- **Inserare la sfârșit**: O(n)
- **Inserare la poziție**: O(n)

## 🎯 Concepte Cheie

1. **Alocare memorie**: malloc pentru noduri noi
2. **Actualizare pointeri**: Conectează nodurile corect
3. **Head pointer**: Menține referința la început

## 📝 Exemple Practice

Creează și inserează noduri în linked list.

## 🔗 Legături

- Concepte anterioare: Structură Nod (Day 31)
- Concepte următoare: Ștergere și Căutare (Day 33)


