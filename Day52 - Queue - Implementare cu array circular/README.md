# Day 52 - Queue: Implementare cu Array Circular

## 📚 Teorie

### Queue Circular

Un queue circular folosește un array și tratează sfârșitul ca fiind conectat la început.

### Structură

```c
#define MAX_SIZE 100

struct Queue {
    int data[MAX_SIZE];
    int front;
    int rear;
    int size;
};
```

### Enqueue

```c
void enqueue(struct Queue* q, int value) {
    if (q->size >= MAX_SIZE) {
        printf("Queue overflow!\n");
        return;
    }
    q->data[q->rear] = value;
    q->rear = (q->rear + 1) % MAX_SIZE;
    q->size++;
}
```

### Dequeue

```c
int dequeue(struct Queue* q) {
    if (isEmpty(q)) {
        return -1;
    }
    int value = q->data[q->front];
    q->front = (q->front + 1) % MAX_SIZE;
    q->size--;
    return value;
}
```

### Avantaje

- Reutilizează spațiul
- Eficient O(1)
- Implementare simplă

## 🎯 Concepte Cheie

1. **Circular**: Sfârșitul se conectează la început
2. **Modulo**: (index + 1) % MAX_SIZE
3. **Front & Rear**: Două pointeri

## 📝 Exemple Practice

Implementează un queue circular complet.

## 🔗 Legături

- Concepte anterioare: Queue Concept (Day 51)
- Concepte următoare: Queue cu Linked List (Day 53)


