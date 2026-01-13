# Day 108 - Graph: DFS vs BFS Comparație

## 📚 Teorie

### Comparație DFS vs BFS

Compară Depth-First Search și Breadth-First Search pentru grafuri.

### Analogie din Viața Reală

**DFS**: Explorezi un castel **adânc** - mergi cât mai departe posibil
**BFS**: Explorezi un castel **lățime** - explorezi toate camerele de la un nivel

### Comparație

| Caracteristică | DFS | BFS |
|---------------|-----|-----|
| **Structură** | Stack | Queue |
| **Spațiu** | O(V) | O(V) |
| **Timp** | O(V + E) | O(V + E) |
| **Shortest path** | ❌ | ✅ |
| **Memorie** | O(h) - înălțime | O(w) - lățime |
| **Implementare** | Simplă (recursiv) | Mai complexă |

### Când să Folosești DFS

✅ **Folosește când**:
- Căutare adâncă
- Detectare cicluri
- Topological sort
- Componente conexe
- Memorie limitată

### Când să Folosești BFS

✅ **Folosește când**:
- Shortest path (unweighted)
- Level order traversal
- Broadcast
- Tree-uri largi
- Căutare în lățime

### Exemple Practice

#### DFS - Detectare Ciclu

```c
int DFS_detectare_ciclu(struct Graph* graph, int start, int* vizitat, int parent) {
    vizitat[start] = 1;
    
    struct Node* node = graph->adjacency_list[start];
    while (node != NULL) {
        if (!vizitat[node->dest]) {
            if (DFS_detectare_ciclu(graph, node->dest, vizitat, start)) {
                return 1;
            }
        } else if (node->dest != parent) {
            return 1;  // Ciclu găsit
        }
        node = node->next;
    }
    
    return 0;
}
```

#### BFS - Shortest Path

```c
int BFS_shortest_path(struct Graph* graph, int start, int target) {
    // Implementare deja prezentată anterior
    // BFS găsește automat shortest path în grafuri unweighted
}
```

### Complexitate

- **Ambele**: O(V + E) timp
- **DFS**: O(h) spațiu (înălțime)
- **BFS**: O(w) spațiu (lățime)

### Exemple din Viața Reală

1. **DFS**: Căutare adâncă, backtracking
2. **BFS**: Shortest path, level order
3. **Ambele**: Parcurgere completă

## 🎯 Concepte Cheie

1. **DFS adânc**: Mergi cât mai departe
2. **BFS lățime**: Nivel cu nivel
3. **Trade-off**: Memorie vs shortest path
4. **O(V + E) ambele**: Parcurg toate nodurile

## 📝 Exemple Practice

```c
// Compară implementările
void compara_DFS_BFS(struct Graph* graph, int start) {
    printf("DFS: ");
    DFS_wrapper(graph, start);
    printf("\n");
    
    printf("BFS: ");
    BFS(graph, start);
    printf("\n");
}
```

## 🔗 Legături

- Concepte anterioare: Graph - BFS Implementare (Day 107)
- Concepte următoare: Graph - Detectare Ciclu (Day 109)

## 💻 Probleme LeetCode

- [Number of Islands](https://leetcode.com/problems/number-of-islands/) - DFS
- [Word Ladder](https://leetcode.com/problems/word-ladder/) - BFS
