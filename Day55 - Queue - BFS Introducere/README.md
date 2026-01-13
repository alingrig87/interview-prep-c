# Day 55 - Queue: BFS Introducere

## 📚 Teorie

### Ce este BFS?

**BFS** (Breadth-First Search) este un algoritm de parcurgere care explorează nodurile nivel cu nivel, folosind un queue.

### Cum Funcționează?

1. Pornește de la un nod
2. Adaugă nodurile adiacente în queue
3. Procesează nodurile în ordinea adăugării
4. Repetă până când queue-ul este gol

### Algoritm BFS

```c
void BFS(struct Graph* graph, int start) {
    struct Queue queue;
    initQueue(&queue);
    int visited[MAX_VERTICES] = {0};
    
    enqueue(&queue, start);
    visited[start] = 1;
    
    while (!isEmpty(&queue)) {
        int node = dequeue(&queue);
        printf("%d ", node);
        
        // Adaugă vecinii nevizitați
        for (int i = 0; i < graph->numVertices; i++) {
            if (graph->matrix[node][i] && !visited[i]) {
                visited[i] = 1;
                enqueue(&queue, i);
            }
        }
    }
}
```

### Aplicații

- Shortest path (unweighted graphs)
- Level order traversal
- Web crawling
- Social networks

### Complexitate

- **Timp**: O(V + E)
- **Spațiu**: O(V)

## 🎯 Concepte Cheie

1. **Queue**: Menține ordinea nivel cu nivel
2. **Visited**: Evită revisitarea
3. **Level by level**: Explorează nivel cu nivel

## 📝 Exemple Practice

Implementează BFS pentru parcurgerea unui graph.

## 🔗 Legături

- Concepte anterioare: Deque (Day 54)
- Concepte următoare: BFS Level Order (Day 56)


