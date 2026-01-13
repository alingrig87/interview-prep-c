# Day 112 - Graph: BFS Shortest Path Unweighted

## 📚 Teorie

### BFS pentru Shortest Path în Grafuri Unweighted

BFS găsește automat shortest path în grafuri fără costuri.

### Analogie din Viața Reală

Imaginează-ți că **găsești cea mai scurtă rută fără trafic**:
- Toate străzile au același timp
- BFS explorează nivel cu nivel
- Primul path găsit este cel mai scurt
- Rezultatul: shortest path automat

### Algoritm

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

### Shortest Path cu Path Reconstruction

```c
int BFS_shortest_path_cu_path(struct Graph* graph, int start, int target,
                                int* path, int* path_len) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    int* distanta = (int*)malloc(graph->num_vertices * sizeof(int));
    int* parent = (int*)malloc(graph->num_vertices * sizeof(int));
    int* queue = (int*)malloc(graph->num_vertices * sizeof(int));
    int front = 0, rear = -1;
    
    for (int i = 0; i < graph->num_vertices; i++) {
        distanta[i] = -1;
        parent[i] = -1;
    }
    
    rear++;
    queue[rear] = start;
    vizitat[start] = 1;
    distanta[start] = 0;
    
    while (front <= rear) {
        int current = queue[front];
        front++;
        
        if (current == target) {
            // Reconstruiește path-ul
            int node = target;
            *path_len = 0;
            while (node != -1) {
                path[*path_len] = node;
                (*path_len)++;
                node = parent[node];
            }
            
            // Inversează path-ul
            for (int i = 0; i < *path_len / 2; i++) {
                int temp = path[i];
                path[i] = path[*path_len - 1 - i];
                path[*path_len - 1 - i] = temp;
            }
            
            int result = distanta[current];
            free(vizitat);
            free(distanta);
            free(parent);
            free(queue);
            return result;
        }
        
        struct Node* node = graph->adjacency_list[current];
        while (node != NULL) {
            if (!vizitat[node->dest]) {
                vizitat[node->dest] = 1;
                distanta[node->dest] = distanta[current] + 1;
                parent[node->dest] = current;
                rear++;
                queue[rear] = node->dest;
            }
            node = node->next;
        }
    }
    
    free(vizitat);
    free(distanta);
    free(parent);
    free(queue);
    return -1;
}
```

### Complexitate

- **Timp**: O(V + E)
- **Spațiu**: O(V)

### Exemple din Viața Reală

1. **Shortest path**: Găsește cea mai scurtă cale
2. **Path reconstruction**: Reconstruiește calea
3. **Unweighted**: Perfect pentru grafuri fără costuri

## 🎯 Concepte Cheie

1. **BFS automat**: Găsește shortest path
2. **Distance tracking**: Ține distanțele
3. **Parent tracking**: Pentru path reconstruction
4. **O(V + E)**: Eficient

## 📝 Exemple Practice

```c
// Găsește toate shortest path-urile
void toate_shortest_path_uri(struct Graph* graph, int start, int target) {
    int* distanta = (int*)malloc(graph->num_vertices * sizeof(int));
    BFS_shortest_path(graph, start, target);  // Calculează distanțe
    
    // Găsește toate path-urile cu aceeași distanță minimă
}
```

## 🔗 Legături

- Concepte anterioare: Graph - Shortest Path Concept (Day 111)
- Concepte următoare: Graph - Dijkstra Teorie (Day 113)

## 💻 Probleme LeetCode

- [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/)
- [Word Ladder](https://leetcode.com/problems/word-ladder/)
