# Day 105 - Graph: DFS Implementare

## 📚 Teorie

### Implementare DFS

Implementează DFS atât recursiv cât și iterativ folosind stack.

### Analogie din Viața Reală

Imaginează-ți că **explorezi un castel**:
- **Recursiv**: Mergi automat în adâncime
- **Iterativ**: Ții o listă de camere de explorat
- Rezultatul: explorare completă

### Implementare Recursivă

```c
void DFS_recursiv(struct Graph* graph, int start, int* vizitat) {
    vizitat[start] = 1;
    printf("%d ", start);
    
    struct Node* current = graph->adjacency_list[start];
    while (current != NULL) {
        if (!vizitat[current->dest]) {
            DFS_recursiv(graph, current->dest, vizitat);
        }
        current = current->next;
    }
}

void DFS_wrapper(struct Graph* graph, int start) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    DFS_recursiv(graph, start, vizitat);
    free(vizitat);
}
```

### Implementare Iterativă (cu Stack)

```c
void DFS_iterativ(struct Graph* graph, int start) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    int* stack = (int*)malloc(graph->num_vertices * sizeof(int));
    int top = -1;
    
    top++;
    stack[top] = start;
    
    while (top >= 0) {
        int current = stack[top];
        top--;
        
        if (!vizitat[current]) {
            vizitat[current] = 1;
            printf("%d ", current);
            
            // Adaugă vecinii pe stack
            struct Node* node = graph->adjacency_list[current];
            while (node != NULL) {
                if (!vizitat[node->dest]) {
                    top++;
                    stack[top] = node->dest;
                }
                node = node->next;
            }
        }
    }
    
    free(vizitat);
    free(stack);
}
```

### DFS pentru Toate Componentele

```c
void DFS_toate_componentele(struct Graph* graph) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    
    for (int i = 0; i < graph->num_vertices; i++) {
        if (!vizitat[i]) {
            printf("Componentă nouă: ");
            DFS_recursiv(graph, i, vizitat);
            printf("\n");
        }
    }
    
    free(vizitat);
}
```

### Complexitate

- **Timp**: O(V + E)
- **Spațiu Recursiv**: O(V)
- **Spațiu Iterativ**: O(V)

### Exemple din Viața Reală

1. **Explorare completă**: Explorează tot graph-ul
2. **Componente conexe**: Găsește componente
3. **Căutare path**: Găsește un path între noduri

## 🎯 Concepte Cheie

1. **Recursiv**: Simplu și natural
2. **Iterativ**: Cu stack explicit
3. **Vizitat array**: Evită cicluri infinite
4. **O(V + E)**: Eficient

## 📝 Exemple Practice

```c
// DFS care returnează path
int DFS_path(struct Graph* graph, int start, int target, 
             int* vizitat, int* path, int path_len) {
    vizitat[start] = 1;
    path[path_len] = start;
    path_len++;
    
    if (start == target) {
        return 1;  // Găsit
    }
    
    struct Node* current = graph->adjacency_list[start];
    while (current != NULL) {
        if (!vizitat[current->dest]) {
            if (DFS_path(graph, current->dest, target, vizitat, path, path_len)) {
                return 1;
            }
        }
        current = current->next;
    }
    
    return 0;  // Nu s-a găsit
}
```

## 🔗 Legături

- Concepte anterioare: Graph - DFS Introducere (Day 104)
- Concepte următoare: Graph - BFS Introducere (Day 106)

## 💻 Probleme LeetCode

- [Number of Islands](https://leetcode.com/problems/number-of-islands/)
- [Clone Graph](https://leetcode.com/problems/clone-graph/)
