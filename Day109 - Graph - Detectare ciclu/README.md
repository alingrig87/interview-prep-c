# Day 109 - Graph: Detectare Ciclu

## 📚 Teorie

### Detectare Ciclu în Graph

Detectează dacă un graph conține un ciclu (directed sau undirected).

### Analogie din Viața Reală

Imaginează-ți că **verifici dependențe circulare**:
- Proiectul A depinde de B
- Proiectul B depinde de A
- Rezultatul: dependență circulară (ciclu)

### Detectare Ciclu în Undirected Graph

```c
int DFS_detectare_ciclu_undirected(struct Graph* graph, int start, 
                                   int* vizitat, int parent) {
    vizitat[start] = 1;
    
    struct Node* node = graph->adjacency_list[start];
    while (node != NULL) {
        if (!vizitat[node->dest]) {
            if (DFS_detectare_ciclu_undirected(graph, node->dest, vizitat, start)) {
                return 1;
            }
        } else if (node->dest != parent) {
            return 1;  // Ciclu găsit
        }
        node = node->next;
    }
    
    return 0;
}

int are_ciclu_undirected(struct Graph* graph) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    
    for (int i = 0; i < graph->num_vertices; i++) {
        if (!vizitat[i]) {
            if (DFS_detectare_ciclu_undirected(graph, i, vizitat, -1)) {
                free(vizitat);
                return 1;
            }
        }
    }
    
    free(vizitat);
    return 0;
}
```

### Detectare Ciclu în Directed Graph

```c
int DFS_detectare_ciclu_directed(struct Graph* graph, int start, 
                                 int* vizitat, int* in_stack) {
    vizitat[start] = 1;
    in_stack[start] = 1;
    
    struct Node* node = graph->adjacency_list[start];
    while (node != NULL) {
        if (!vizitat[node->dest]) {
            if (DFS_detectare_ciclu_directed(graph, node->dest, vizitat, in_stack)) {
                return 1;
            }
        } else if (in_stack[node->dest]) {
            return 1;  // Ciclu găsit
        }
        node = node->next;
    }
    
    in_stack[start] = 0;
    return 0;
}

int are_ciclu_directed(struct Graph* graph) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    int* in_stack = (int*)calloc(graph->num_vertices, sizeof(int));
    
    for (int i = 0; i < graph->num_vertices; i++) {
        if (!vizitat[i]) {
            if (DFS_detectare_ciclu_directed(graph, i, vizitat, in_stack)) {
                free(vizitat);
                free(in_stack);
                return 1;
            }
        }
    }
    
    free(vizitat);
    free(in_stack);
    return 0;
}
```

### Complexitate

- **Timp**: O(V + E)
- **Spațiu**: O(V)

### Exemple din Viața Reală

1. **Dependențe circulare**: Proiecte cu dependențe
2. **Deadlock**: Blocare circulară
3. **Validare**: Verifică validitatea structurii

## 🎯 Concepte Cheie

1. **Parent tracking**: Pentru undirected
2. **In-stack tracking**: Pentru directed
3. **DFS**: Natural pentru detectare ciclu
4. **O(V + E)**: Eficient

## 📝 Exemple Practice

```c
// Găsește toate ciclurile
void gaseste_cicluri(struct Graph* graph, int start, int* vizitat, 
                     int* path, int path_len) {
    vizitat[start] = 1;
    path[path_len] = start;
    path_len++;
    
    struct Node* node = graph->adjacency_list[start];
    while (node != NULL) {
        if (!vizitat[node->dest]) {
            gaseste_cicluri(graph, node->dest, vizitat, path, path_len);
        } else {
            // Găsit ciclu - afișează path-ul
            for (int i = 0; i < path_len; i++) {
                if (path[i] == node->dest) {
                    printf("Ciclu: ");
                    for (int j = i; j < path_len; j++) {
                        printf("%d ", path[j]);
                    }
                    printf("%d\n", node->dest);
                    break;
                }
            }
        }
        node = node->next;
    }
    
    vizitat[start] = 0;  // Backtrack
}
```

## 🔗 Legături

- Concepte anterioare: Graph - DFS vs BFS Comparație (Day 108)
- Concepte următoare: Graph - Probleme de Bază (Day 110)

## 💻 Probleme LeetCode

- [Course Schedule](https://leetcode.com/problems/course-schedule/) - Detectare ciclu directed
- [Graph Valid Tree](https://leetcode.com/problems/graph-valid-tree/) - Detectare ciclu undirected
