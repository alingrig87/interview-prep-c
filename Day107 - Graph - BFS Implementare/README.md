# Day 107 - Graph: BFS Implementare

## 📚 Teorie

### Implementare BFS

Implementează BFS folosind queue pentru explorare nivel cu nivel.

### Analogie din Viața Reală

Imaginează-ți că **organizezi o petrecere**:
- Invită prietenii tăi (nivelul 1)
- Ei invită prietenii lor (nivelul 2)
- Continuă nivel cu nivel
- Rezultatul: organizare sistematică

### Implementare de Bază

```c
void BFS(struct Graph* graph, int start) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    int* queue = (int*)malloc(graph->num_vertices * sizeof(int));
    int front = 0, rear = -1;
    
    rear++;
    queue[rear] = start;
    vizitat[start] = 1;
    
    while (front <= rear) {
        int current = queue[front];
        front++;
        printf("%d ", current);
        
        struct Node* node = graph->adjacency_list[current];
        while (node != NULL) {
            if (!vizitat[node->dest]) {
                vizitat[node->dest] = 1;
                rear++;
                queue[rear] = node->dest;
            }
            node = node->next;
        }
    }
    
    free(vizitat);
    free(queue);
}
```

### BFS cu Level Order

```c
void BFS_level_order(struct Graph* graph, int start) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    int* queue = (int*)malloc(graph->num_vertices * sizeof(int));
    int front = 0, rear = -1;
    int nivel = 0;
    
    rear++;
    queue[rear] = start;
    vizitat[start] = 1;
    
    while (front <= rear) {
        int size_nivel = rear - front + 1;
        printf("Nivel %d: ", nivel);
        
        for (int i = 0; i < size_nivel; i++) {
            int current = queue[front];
            front++;
            printf("%d ", current);
            
            struct Node* node = graph->adjacency_list[current];
            while (node != NULL) {
                if (!vizitat[node->dest]) {
                    vizitat[node->dest] = 1;
                    rear++;
                    queue[rear] = node->dest;
                }
                node = node->next;
            }
        }
        
        printf("\n");
        nivel++;
    }
    
    free(vizitat);
    free(queue);
}
```

### BFS Shortest Path

```c
int BFS_shortest_path(struct Graph* graph, int start, int target) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    int* distanta = (int*)malloc(graph->num_vertices * sizeof(int));
    int* queue = (int*)malloc(graph->num_vertices * sizeof(int));
    int front = 0, rear = -1;
    
    for (int i = 0; i < graph->num_vertices; i++) {
        distanta[i] = -1;
    }
    
    rear++;
    queue[rear] = start;
    vizitat[start] = 1;
    distanta[start] = 0;
    
    while (front <= rear) {
        int current = queue[front];
        front++;
        
        if (current == target) {
            int result = distanta[current];
            free(vizitat);
            free(distanta);
            free(queue);
            return result;
        }
        
        struct Node* node = graph->adjacency_list[current];
        while (node != NULL) {
            if (!vizitat[node->dest]) {
                vizitat[node->dest] = 1;
                distanta[node->dest] = distanta[current] + 1;
                rear++;
                queue[rear] = node->dest;
            }
            node = node->next;
        }
    }
    
    free(vizitat);
    free(distanta);
    free(queue);
    return -1;  // Nu s-a găsit
}
```

### Complexitate

- **Timp**: O(V + E)
- **Spațiu**: O(V)

### Exemple din Viața Reală

1. **Shortest path**: Găsește cea mai scurtă cale
2. **Level order**: Organizare pe nivele
3. **Broadcast**: Transmitere la toți

## 🎯 Concepte Cheie

1. **Queue**: FIFO pentru ordine
2. **Level order**: Nivel cu nivel
3. **Shortest path**: Găsește cea mai scurtă cale
4. **O(V + E)**: Eficient

## 📝 Exemple Practice

```c
// BFS pentru toate componentele
void BFS_toate_componentele(struct Graph* graph) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    
    for (int i = 0; i < graph->num_vertices; i++) {
        if (!vizitat[i]) {
            printf("Componentă nouă: ");
            BFS(graph, i);
            printf("\n");
        }
    }
    
    free(vizitat);
}
```

## 🔗 Legături

- Concepte anterioare: Graph - BFS Introducere (Day 106)
- Concepte următoare: Graph - DFS vs BFS Comparație (Day 108)

## 💻 Probleme LeetCode

- [Word Ladder](https://leetcode.com/problems/word-ladder/)
- [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/)
