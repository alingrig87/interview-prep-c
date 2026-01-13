# Day 43 - Stack: Implementare cu Linked List

## 📚 Teorie

### Structură Stack cu Linked List

```c
struct StackNode {
    int data;
    struct StackNode* next;
};

struct Stack {
    struct StackNode* top;
};
```

### Push

```c
void push(struct Stack* s, int value) {
    struct StackNode* newNode = (struct StackNode*)malloc(sizeof(struct StackNode));
    newNode->data = value;
    newNode->next = s->top;
    s->top = newNode;
}
```

### Pop

```c
int pop(struct Stack* s) {
    if (isEmpty(s)) {
        return -1;
    }
    struct StackNode* temp = s->top;
    int value = temp->data;
    s->top = s->top->next;
    free(temp);
    return value;
}
```

### Avantaje

- Dimensiune dinamică
- Fără stack overflow
- Memorie eficientă

### Dezavantaje

- Memorie suplimentară pentru pointeri
- Acces mai lent decât array

## 🎯 Concepte Cheie

1. **Linked List**: Stocare dinamică
2. **Top pointer**: Pointer la vârf
3. **Dimensiune dinamică**: Fără limită fixă

## 📝 Exemple Practice

Implementează un stack complet folosind linked list.

## 🔗 Legături

- Concepte anterioare: Stack cu Array (Day 42)
- Concepte următoare: Validare Paranteze (Day 44)


