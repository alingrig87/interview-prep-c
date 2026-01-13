# Day 53 - Queue: Implementare cu Linked List

## 📚 Teorie

### Implementare Queue cu Linked List

Implementează o coadă folosind linked list pentru stocare dinamică.

### Analogie din Viața Reală

Imaginează-ți un **lanț de persoane în coadă**:
- Fiecare persoană știe următoarea
- Prima persoană este servită primul
- Noii oameni se alătură la sfârșit
- Rezultatul: coadă flexibilă și dinamică

### Structură

```c
struct QueueNode {
    int data;
    struct QueueNode* next;
};

struct Queue {
    struct QueueNode* front;  // Pointer către primul element
    struct QueueNode* rear;   // Pointer către ultimul element
    int size;
};
```

### Inițializare

```c
void init_queue(struct Queue* q) {
    q->front = NULL;
    q->rear = NULL;
    q->size = 0;
}
```

### Enqueue (Adaugă Element)

```c
void enqueue(struct Queue* q, int data) {
    // Creează nod nou
    struct QueueNode* nod_nou = (struct QueueNode*)malloc(sizeof(struct QueueNode));
    nod_nou->data = data;
    nod_nou->next = NULL;
    
    // Dacă coada este goală
    if (q->rear == NULL) {
        q->front = nod_nou;
        q->rear = nod_nou;
    } else {
        // Adaugă la sfârșit
        q->rear->next = nod_nou;
        q->rear = nod_nou;
    }
    
    q->size++;
}
```

### Dequeue (Elimină Element)

```c
int dequeue(struct Queue* q) {
    // Verifică dacă coada este goală
    if (q->front == NULL) {
        printf("Coada este goală!\n");
        return -1;  // Eroare
    }
    
    // Elimină element de la front
    struct QueueNode* temp = q->front;
    int data = temp->data;
    
    q->front = q->front->next;
    
    // Dacă coada devine goală
    if (q->front == NULL) {
        q->rear = NULL;
    }
    
    free(temp);
    q->size--;
    
    return data;
}
```

### Front (Vezi Elementul de la Început)

```c
int front(struct Queue* q) {
    if (q->front == NULL) {
        printf("Coada este goală!\n");
        return -1;
    }
    
    return q->front->data;
}
```

### Rear (Vezi Elementul de la Sfârșit)

```c
int rear(struct Queue* q) {
    if (q->rear == NULL) {
        printf("Coada este goală!\n");
        return -1;
    }
    
    return q->rear->data;
}
```

### isEmpty (Verifică dacă este Goală)

```c
int is_empty(struct Queue* q) {
    return q->front == NULL;
}
```

### Size (Numără Elementele)

```c
int size(struct Queue* q) {
    return q->size;
}
```

### Complexitate

- **Enqueue**: O(1)
- **Dequeue**: O(1)
- **Front**: O(1)
- **Rear**: O(1)
- **Spațiu**: O(n) - un nod per element

### Avantaje

- ✅ Dimensiune dinamică (fără limită)
- ✅ Nu rămâne cu spațiu nefolosit
- ✅ Operații rapide O(1)
- ✅ Flexibil

### Dezavantaje

- ❌ Memorie suplimentară pentru pointeri
- ❌ Nu este cache-friendly
- ❌ Overhead de alocare memorie

### Comparație cu Array Circular

| Caracteristică | Array Circular | Linked List |
|---------------|----------------|-------------|
| **Dimensiune** | Fixă | Dinamică |
| **Enqueue** | O(1) | O(1) |
| **Dequeue** | O(1) | O(1) |
| **Memorie** | Contiguă | Non-contiguă |
| **Cache** | Friendly | Not friendly |
| **Overhead** | Mic | Pointer per nod |

### Variante

#### Queue cu Doubly Linked List (pentru Dequeue de la Rear)

```c
struct DoublyQueueNode {
    int data;
    struct DoublyQueueNode* next;
    struct DoublyQueueNode* prev;
};

// Permite enqueue și dequeue de la ambele capete
```

## 🎯 Concepte Cheie

1. **Front & Rear pointers**: Menține pointeri la ambele capete
2. **NULL pentru goală**: Convenție pentru coadă goală
3. **Alocare dinamică**: Malloc pentru fiecare nod
4. **Free memorie**: Nu uita să eliberezi memoria

## 📝 Exemple Practice

```c
// Șterge toate elementele
void clear_queue(struct Queue* q) {
    while (!is_empty(q)) {
        dequeue(q);
    }
}

// Copiază o coadă
struct Queue* copy_queue(struct Queue* original) {
    struct Queue* copy = (struct Queue*)malloc(sizeof(struct Queue));
    init_queue(copy);
    
    struct QueueNode* current = original->front;
    while (current != NULL) {
        enqueue(copy, current->data);
        current = current->next;
    }
    
    return copy;
}
```

## 🔗 Legături

- Concepte anterioare: Queue - Implementare cu Array Circular (Day 52)
- Concepte următoare: Queue - Deque Introducere (Day 54)

## 💻 Probleme LeetCode

- [Implement Queue using Linked List](https://leetcode.com/problems/implement-queue-using-stacks/)
- [Design Linked List](https://leetcode.com/problems/design-linked-list/)
