# Day 53 - Queue: Implementare cu Linked List

## 📚 Teorie

### Structură Queue cu Linked List

```c
struct QueueNode {
    int data;
    struct QueueNode* next;
};

struct Queue {
    struct QueueNode* front;
    struct QueueNode* rear;
};
```

### Enqueue

```c
void enqueue(struct Queue* q, int value) {
    struct QueueNode* newNode = (struct QueueNode*)malloc(sizeof(struct QueueNode));
    newNode->data = value;
    newNode->next = NULL;
    
    if (q->rear == NULL) {
        q->front = q->rear = newNode;
    } else {
        q->rear->next = newNode;
        q->rear = newNode;
    }
}
```

### Dequeue

```c
int dequeue(struct Queue* q) {
    if (isEmpty(q)) {
        return -1;
    }
    struct QueueNode* temp = q->front;
    int value = temp->data;
    q->front = q->front->next;
    
    if (q->front == NULL) {
        q->rear = NULL;
    }
    free(temp);
    return value;
}
```

### Avantaje

- Dimensiune dinamică
- Fără overflow
- Memorie eficientă

## 🎯 Concepte Cheie

1. **Front & Rear**: Doi pointeri
2. **Dimensiune dinamică**: Fără limită fixă
3. **Eficiență**: O(1) pentru operații

## 📝 Exemple Practice

Implementează un queue complet folosind linked list.

## 🔗 Legături

- Concepte anterioare: Queue Circular (Day 52)
- Concepte următoare: Deque (Day 54)


