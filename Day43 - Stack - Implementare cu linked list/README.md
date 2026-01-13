# Day 43 - Stack: Implementare cu Linked List

## 📚 Teorie

### Implementare Stack cu Linked List

Implementează un stack folosind linked list pentru stocare dinamică.

### Analogie din Viața Reală

Imaginează-ți un **lanț de legături**:
- Fiecare legătură știe următoarea
- Ultima legătură adăugată este prima pe care o iei
- Poți adăuga câte legături vrei (fără limită)
- Rezultatul: stivă flexibilă și dinamică

### Structură

```c
struct StackNode {
    int data;
    struct StackNode* next;
};

struct Stack {
    struct StackNode* top;  // Pointer către elementul de sus
};
```

### Inițializare

```c
void init_stack(struct Stack* s) {
    s->top = NULL;  // NULL indică stivă goală
}
```

### Push (Adaugă Element)

```c
void push(struct Stack* s, int data) {
    // Creează nod nou
    struct StackNode* nod_nou = (struct StackNode*)malloc(sizeof(struct StackNode));
    nod_nou->data = data;
    nod_nou->next = s->top;  // Legătură la vechiul top
    
    // Actualizează top
    s->top = nod_nou;
}
```

### Pop (Elimină Element)

```c
int pop(struct Stack* s) {
    // Verifică dacă stiva este goală
    if (s->top == NULL) {
        printf("Stiva este goală!\n");
        return -1;  // Eroare
    }
    
    // Salvează datele
    int data = s->top->data;
    
    // Elimină nodul
    struct StackNode* temp = s->top;
    s->top = s->top->next;
    free(temp);
    
    return data;
}
```

### Peek (Vezi Elementul de Sus)

```c
int peek(struct Stack* s) {
    if (s->top == NULL) {
        printf("Stiva este goală!\n");
        return -1;
    }
    
    return s->top->data;
}
```

### isEmpty (Verifică dacă este Goală)

```c
int is_empty(struct Stack* s) {
    return s->top == NULL;
}
```

### Size (Numără Elementele)

```c
int size(struct Stack* s) {
    int count = 0;
    struct StackNode* current = s->top;
    
    while (current != NULL) {
        count++;
        current = current->next;
    }
    
    return count;
}
```

### Complexitate

- **Push**: O(1)
- **Pop**: O(1)
- **Peek**: O(1)
- **isEmpty**: O(1)
- **Size**: O(n) - trebuie să parcurgi lista
- **Spațiu**: O(n) - un nod per element

### Avantaje

- ✅ Dimensiune dinamică (fără limită)
- ✅ Nu rămâne cu spațiu nefolosit
- ✅ Operații rapide O(1)
- ✅ Flexibil

### Dezavantaje

- ❌ Memorie suplimentară pentru pointeri
- ❌ Nu este cache-friendly
- ❌ Size este O(n)

### Comparație cu Array

| Caracteristică | Array | Linked List |
|---------------|-------|-------------|
| **Dimensiune** | Fixă | Dinamică |
| **Push** | O(1) | O(1) |
| **Pop** | O(1) | O(1) |
| **Size** | O(1) | O(n) |
| **Memorie** | Contiguă | Non-contiguă |
| **Cache** | Friendly | Not friendly |

### Variante

#### Stack cu Tail Pointer (pentru Size O(1))

```c
struct StackOptimized {
    struct StackNode* top;
    struct StackNode* tail;
    int size;
};

void push_optimized(struct StackOptimized* s, int data) {
    struct StackNode* nod_nou = (struct StackNode*)malloc(sizeof(struct StackNode));
    nod_nou->data = data;
    nod_nou->next = s->top;
    
    if (s->top == NULL) {
        s->tail = nod_nou;
    }
    
    s->top = nod_nou;
    s->size++;
}
```

## 🎯 Concepte Cheie

1. **Top pointer**: Menține pointer către elementul de sus
2. **NULL pentru goală**: Convenție pentru stivă goală
3. **Alocare dinamică**: Malloc pentru fiecare nod
4. **Free memorie**: Nu uita să eliberezi memoria

## 📝 Exemple Practice

```c
// Șterge toate elementele
void clear_stack(struct Stack* s) {
    while (!is_empty(s)) {
        pop(s);
    }
}

// Copiază o stivă
struct Stack* copy_stack(struct Stack* original) {
    struct Stack* copy = (struct Stack*)malloc(sizeof(struct Stack));
    init_stack(copy);
    
    // Creează un stack temporar pentru inversare
    struct Stack* temp = (struct Stack*)malloc(sizeof(struct Stack));
    init_stack(temp);
    
    // Copiază în temp (va fi invers)
    struct StackNode* current = original->top;
    while (current != NULL) {
        push(temp, current->data);
        current = current->next;
    }
    
    // Copiază din temp în copy (corectează ordinea)
    while (!is_empty(temp)) {
        push(copy, pop(temp));
    }
    
    free(temp);
    return copy;
}
```

## 🔗 Legături

- Concepte anterioare: Stack - Implementare cu Array (Day 42)
- Concepte următoare: Stack - Validare Paranteze (Day 44)

## 💻 Probleme LeetCode

- [Implement Stack using Linked List](https://leetcode.com/problems/implement-stack-using-queues/)
- [Next Greater Node In Linked List](https://leetcode.com/problems/next-greater-node-in-linked-list/)
