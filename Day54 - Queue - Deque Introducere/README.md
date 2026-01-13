# Day 54 - Queue: Deque Introducere

## 📚 Teorie

### Ce este un Deque?

Un **Deque** (Double-Ended Queue) este o coadă care permite adăugarea și eliminarea elementelor de la ambele capete (front și rear).

### Analogie din Viața Reală

Imaginează-ți o **coadă la ambele capete**:
- Poți adăuga oameni la început sau la sfârșit
- Poți elimina oameni de la început sau de la sfârșit
- Flexibilitate maximă în gestionarea cozii
- Rezultatul: structură versatilă pentru multe aplicații

### Operații Principale

1. **addFront**: Adaugă element la început
2. **addRear**: Adaugă element la sfârșit
3. **removeFront**: Elimină element de la început
4. **removeRear**: Elimină element de la sfârșit
5. **getFront**: Returnează elementul de la început
6. **getRear**: Returnează elementul de la sfârșit

### Structură cu Doubly Linked List

```c
struct DequeNode {
    int data;
    struct DequeNode* next;
    struct DequeNode* prev;
};

struct Deque {
    struct DequeNode* front;
    struct DequeNode* rear;
    int size;
};
```

### Inițializare

```c
void init_deque(struct Deque* dq) {
    dq->front = NULL;
    dq->rear = NULL;
    dq->size = 0;
}
```

### Add Front

```c
void add_front(struct Deque* dq, int data) {
    struct DequeNode* nod_nou = (struct DequeNode*)malloc(sizeof(struct DequeNode));
    nod_nou->data = data;
    nod_nou->prev = NULL;
    nod_nou->next = dq->front;
    
    if (dq->front == NULL) {
        // Deque gol
        dq->rear = nod_nou;
    } else {
        dq->front->prev = nod_nou;
    }
    
    dq->front = nod_nou;
    dq->size++;
}
```

### Add Rear

```c
void add_rear(struct Deque* dq, int data) {
    struct DequeNode* nod_nou = (struct DequeNode*)malloc(sizeof(struct DequeNode));
    nod_nou->data = data;
    nod_nou->next = NULL;
    nod_nou->prev = dq->rear;
    
    if (dq->rear == NULL) {
        // Deque gol
        dq->front = nod_nou;
    } else {
        dq->rear->next = nod_nou;
    }
    
    dq->rear = nod_nou;
    dq->size++;
}
```

### Remove Front

```c
int remove_front(struct Deque* dq) {
    if (dq->front == NULL) {
        printf("Deque este gol!\n");
        return -1;
    }
    
    struct DequeNode* temp = dq->front;
    int data = temp->data;
    
    dq->front = dq->front->next;
    
    if (dq->front == NULL) {
        dq->rear = NULL;
    } else {
        dq->front->prev = NULL;
    }
    
    free(temp);
    dq->size--;
    
    return data;
}
```

### Remove Rear

```c
int remove_rear(struct Deque* dq) {
    if (dq->rear == NULL) {
        printf("Deque este gol!\n");
        return -1;
    }
    
    struct DequeNode* temp = dq->rear;
    int data = temp->data;
    
    dq->rear = dq->rear->prev;
    
    if (dq->rear == NULL) {
        dq->front = NULL;
    } else {
        dq->rear->next = NULL;
    }
    
    free(temp);
    dq->size--;
    
    return data;
}
```

### Complexitate

- **Toate operațiile**: O(1)
- **Spațiu**: O(n) - un nod per element

### Exemple din Viața Reală

1. **Undo/Redo**: Adaugi și elimini de la ambele capete
2. **Browser history**: Navighezi înainte și înapoi
3. **Sliding window**: Gestionezi fereastra de la ambele capete
4. **Palindrome checker**: Verifici palindroame eficient

### Aplicații

#### Palindrome Checker

```c
int este_palindrom_deque(char* s) {
    struct Deque dq;
    init_deque(&dq);
    
    // Adaugă toate caracterele
    int n = strlen(s);
    for (int i = 0; i < n; i++) {
        add_rear(&dq, s[i]);
    }
    
    // Compară de la ambele capete
    while (dq.size > 1) {
        if (remove_front(&dq) != remove_rear(&dq)) {
            return 0;  // Nu este palindrom
        }
    }
    
    return 1;  // Este palindrom
}
```

#### Sliding Window Maximum

```c
void sliding_window_maximum(int arr[], int n, int k, int rezultat[]) {
    struct Deque dq;
    init_deque(&dq);
    
    // Procesează primele k elemente
    for (int i = 0; i < k; i++) {
        // Elimină elementele mai mici
        while (dq.rear != NULL && arr[dq.rear->data] <= arr[i]) {
            remove_rear(&dq);
        }
        add_rear(&dq, i);
    }
    
    rezultat[0] = arr[dq.front->data];
    
    // Procesează restul
    for (int i = k; i < n; i++) {
        // Elimină elementele care ies din fereastră
        while (dq.front != NULL && dq.front->data <= i - k) {
            remove_front(&dq);
        }
        
        // Elimină elementele mai mici
        while (dq.rear != NULL && arr[dq.rear->data] <= arr[i]) {
            remove_rear(&dq);
        }
        
        add_rear(&dq, i);
        rezultat[i - k + 1] = arr[dq.front->data];
    }
}
```

## 🎯 Concepte Cheie

1. **Doubly linked list**: Necesar pentru acces la ambele capete
2. **Front & Rear**: Două capete pentru operații
3. **O(1) operații**: Toate operațiile sunt constante
4. **Versatilitate**: Flexibil pentru multe aplicații

## 📝 Exemple Practice

```c
// Verifică dacă deque este gol
int is_empty_deque(struct Deque* dq) {
    return dq->front == NULL;
}

// Găsește elementul de la front
int get_front(struct Deque* dq) {
    if (dq->front == NULL) {
        return -1;
    }
    return dq->front->data;
}

// Găsește elementul de la rear
int get_rear(struct Deque* dq) {
    if (dq->rear == NULL) {
        return -1;
    }
    return dq->rear->data;
}
```

## 🔗 Legături

- Concepte anterioare: Queue - Implementare cu Linked List (Day 53)
- Concepte următoare: Queue - BFS Introducere (Day 55)

## 💻 Probleme LeetCode

- [Design Circular Deque](https://leetcode.com/problems/design-circular-deque/)
- [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/)
