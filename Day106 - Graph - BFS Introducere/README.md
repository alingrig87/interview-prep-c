# Day 106 - Graph: BFS Introducere

## 📚 Teorie

### Breadth-First Search (BFS)

**BFS** explorează un graph nivel cu nivel, de la un nod start.

### Analogie din Viața Reală

Imaginează-ți că **propagă o veste**:
- Spui prietenilor tăi (nivelul 1)
- Ei spun prietenilor lor (nivelul 2)
- Continuă nivel cu nivel
- Rezultatul: propagare sistematică

### Cum Funcționează

1. **Start**: Începe de la un nod
2. **Queue**: Folosește o coadă
3. **Nivel cu nivel**: Explorează toți vecinii înainte de a merge mai departe
4. **Sistematic**: Explorează în lățime

### Algoritm

```
BFS(graph, start):
    1. Creează queue
    2. Adaugă start în queue
    3. Marchează start ca vizitat
    4. Cât timp queue nu este goală:
        5. Elimină nod din queue
        6. Procesează nod
        7. Adaugă toți vecinii nevizitați în queue
```

### Proprietăți

- **Shortest Path**: Găsește cel mai scurt path în grafuri unweighted
- **Spațiu**: O(V) pentru queue
- **Timp**: O(V + E)
- **Level Order**: Explorează nivel cu nivel

### Exemple din Viața Reală

1. **Propagare veste**: Nivel cu nivel
2. **Shortest path**: Cea mai scurtă cale
3. **Broadcast**: Transmitere la toți
4. **Level order**: Organizare pe nivele

## 🎯 Concepte Cheie

1. **Queue**: FIFO pentru ordine
2. **Level order**: Nivel cu nivel
3. **Shortest path**: Găsește cea mai scurtă cale
4. **O(V + E)**: Eficient

## 📝 Exemple Practice

```c
// BFS de bază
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

## 🔗 Legături

- Concepte anterioare: Graph - DFS Implementare (Day 105)
- Concepte următoare: Graph - BFS Implementare (Day 107)

## 💻 Probleme LeetCode

- [Breadth-First Search Tag](https://leetcode.com/tag/breadth-first-search/)
