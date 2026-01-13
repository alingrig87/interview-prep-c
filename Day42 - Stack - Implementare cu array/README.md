# Day 42 - Stack: Implementare cu Array

## 📚 Teorie

### Implementare Stack cu Array

Implementează un stack folosind un array pentru stocare.

### Analogie din Viața Reală

Imaginează-ți un **raft cu farfurii**:
- Ai un raft cu un număr fix de locuri
- Pui farfuriile una peste alta
- Ultima pusă este prima luată
- Trebuie să ții evidența câte farfurii ai
- Rezultatul: stivă eficientă cu dimensiune fixă

### Structură

```c
#define MAX_SIZE 100

struct Stack {
    int arr[MAX_SIZE];
    int top;  // Index-ul elementului de sus (-1 pentru stivă goală)
};
```

### Inițializare

```c
void init_stack(struct Stack* s) {
    s->top = -1;  // -1 indică stivă goală
}
```

### Push (Adaugă Element)

```c
int push(struct Stack* s, int data) {
    // Verifică dacă stiva este plină
    if (s->top >= MAX_SIZE - 1) {
        printf("Stiva este plină!\n");
        return 0;  // Eșec
    }
    
    // Adaugă element
    s->top++;
    s->arr[s->top] = data;
    return 1;  // Succes
}
```

### Pop (Elimină Element)

```c
int pop(struct Stack* s) {
    // Verifică dacă stiva este goală
    if (s->top < 0) {
        printf("Stiva este goală!\n");
        return -1;  // Eroare
    }
    
    // Elimină și returnează elementul
    int data = s->arr[s->top];
    s->top--;
    return data;
}
```

### Peek (Vezi Elementul de Sus)

```c
int peek(struct Stack* s) {
    if (s->top < 0) {
        printf("Stiva este goală!\n");
        return -1;
    }
    
    return s->arr[s->top];
}
```

### isEmpty (Verifică dacă este Goală)

```c
int is_empty(struct Stack* s) {
    return s->top < 0;
}
```

### isFull (Verifică dacă este Plină)

```c
int is_full(struct Stack* s) {
    return s->top >= MAX_SIZE - 1;
}
```

### Size (Numără Elementele)

```c
int size(struct Stack* s) {
    return s->top + 1;
}
```

### Complexitate

- **Push**: O(1)
- **Pop**: O(1)
- **Peek**: O(1)
- **isEmpty**: O(1)
- **Spațiu**: O(n) - unde n este dimensiunea maximă

### Avantaje

- ✅ Simplu de implementat
- ✅ Operații foarte rapide
- ✅ Cache-friendly (elementele sunt contigue)
- ✅ Predictibil în memorie

### Dezavantaje

- ❌ Dimensiune fixă
- ❌ Poate rămâne cu spațiu nefolosit
- ❌ Overflow dacă depășește dimensiunea

### Variante

#### Stack Dinamic cu Array

```c
struct DynamicStack {
    int* arr;
    int top;
    int capacity;
};

void init_dynamic_stack(struct DynamicStack* s, int initial_capacity) {
    s->arr = (int*)malloc(initial_capacity * sizeof(int));
    s->top = -1;
    s->capacity = initial_capacity;
}

int push_dynamic(struct DynamicStack* s, int data) {
    if (s->top >= s->capacity - 1) {
        // Redimensionează
        s->capacity *= 2;
        s->arr = (int*)realloc(s->arr, s->capacity * sizeof(int));
    }
    
    s->top++;
    s->arr[s->top] = data;
    return 1;
}
```

## 🎯 Concepte Cheie

1. **Top index**: Menține index-ul elementului de sus
2. **-1 pentru goală**: Convenție pentru stivă goală
3. **Verificare overflow**: Verifică dacă stiva este plină
4. **Verificare underflow**: Verifică dacă stiva este goală

## 📝 Exemple Practice

```c
// Afișează toate elementele stivei (fără să le elimine)
void afisare_stack(struct Stack* s) {
    if (is_empty(s)) {
        printf("Stiva este goală\n");
        return;
    }
    
    printf("Stiva (de sus în jos): ");
    for (int i = s->top; i >= 0; i--) {
        printf("%d ", s->arr[i]);
    }
    printf("\n");
}
```

## 🔗 Legături

- Concepte anterioare: Stack - Introducere Concept LIFO (Day 41)
- Concepte următoare: Stack - Implementare cu Linked List (Day 43)

## 💻 Probleme LeetCode

- [Implement Stack using Array](https://leetcode.com/problems/implement-stack-using-queues/)
- [Design a Stack With Increment Operation](https://leetcode.com/problems/design-a-stack-with-increment-operation/)
