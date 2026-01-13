# Day 42 - Stack: Implementare cu Array

## 📚 Teorie

### Structură Stack cu Array

```c
#define MAX_SIZE 100

struct Stack {
    int data[MAX_SIZE];
    int top;
};
```

### Inițializare

```c
void initStack(struct Stack* s) {
    s->top = -1;
}
```

### Push

```c
void push(struct Stack* s, int value) {
    if (s->top >= MAX_SIZE - 1) {
        printf("Stack overflow!\n");
        return;
    }
    s->data[++s->top] = value;
}
```

### Pop

```c
int pop(struct Stack* s) {
    if (isEmpty(s)) {
        printf("Stack underflow!\n");
        return -1;
    }
    return s->data[s->top--];
}
```

### Peek

```c
int peek(struct Stack* s) {
    if (isEmpty(s)) {
        return -1;
    }
    return s->data[s->top];
}
```

### IsEmpty

```c
int isEmpty(struct Stack* s) {
    return s->top == -1;
}
```

### Avantaje

- Simplu de implementat
- Acces rapid O(1)
- Memorie contiguă

### Dezavantaje

- Dimensiune fixă
- Stack overflow posibil

## 🎯 Concepte Cheie

1. **Array**: Stocare elemente
2. **Top**: Indexul elementului din vârf
3. **Overflow/Underflow**: Verificări necesare

## 📝 Exemple Practice

Implementează un stack complet folosind array.

## 🔗 Legături

- Concepte anterioare: Stack Concept (Day 41)
- Concepte următoare: Stack cu Linked List (Day 43)


