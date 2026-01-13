# Day 120 - Recapitulare Graph

## 📚 Teorie

### Recapitulare Completă Graphs

Recapitulează toate conceptele învățate despre graphs.

### Concepte Cheie

#### 1. Reprezentări
- **Adjacency List**: O(V + E) spațiu, bun pentru grafuri rare
- **Adjacency Matrix**: O(V²) spațiu, bun pentru grafuri dense

#### 2. Parcurgeri
- **DFS**: Adâncime, O(V + E), backtracking
- **BFS**: Lățime, O(V + E), shortest path unweighted

#### 3. Shortest Path
- **BFS**: Pentru unweighted graphs
- **Dijkstra**: Pentru weighted graphs cu costuri pozitive

#### 4. Algoritmi Avansați
- **Topological Sort**: Pentru DAG-uri
- **Connected Components**: Pentru componente conexe
- **Cycle Detection**: Pentru detectare cicluri

### Probleme Rezolvate

1. ✅ Numără insule
2. ✅ Găsește shortest path
3. ✅ Detectează cicluri
4. ✅ Topological sort
5. ✅ Connected components
6. ✅ Path problems
7. ✅ Probleme complexe

### Exemple din Viața Reală

1. **Rețele sociale**: Prietenii și conexiuni
2. **Navigare GPS**: Shortest path
3. **Dependențe proiecte**: Topological sort
4. **Retele**: Routing și conectivitate
5. **Jocuri**: Pathfinding

## 🎯 Concepte Cheie

1. **DFS vs BFS**: Când să folosești fiecare
2. **Shortest path**: BFS sau Dijkstra
3. **Componente**: Găsire componente conexe
4. **Topological sort**: Pentru dependențe

## 📝 Exemple Practice

```c
// Recapitulare: Toate conceptele combinate
void recapitulare_graph(struct Graph* graph) {
    // 1. Reprezentare
    afiseaza_graph(graph);
    
    // 2. DFS
    printf("DFS: ");
    DFS_wrapper(graph, 0);
    printf("\n");
    
    // 3. BFS
    printf("BFS: ");
    BFS(graph, 0);
    printf("\n");
    
    // 4. Shortest path
    int distanta = BFS_shortest_path(graph, 0, 5);
    printf("Shortest path: %d\n", distanta);
    
    // 5. Detectare ciclu
    int ciclu = are_ciclu_undirected(graph);
    printf("Are ciclu: %d\n", ciclu);
    
    // 6. Componente conexe
    int* componenta = (int*)malloc(graph->num_vertices * sizeof(int));
    int num = numara_componente_conexe(graph, componenta);
    printf("Număr componente: %d\n", num);
}
```

## 🔗 Legături

- Concepte anterioare: Graph - Probleme Complexe (Day 119)
- Concepte următoare: Heap - Introducere Concept (Day 121)

## 💻 Probleme LeetCode

- [Graph Tag](https://leetcode.com/tag/graph/)
- [All Graph Problems](https://leetcode.com/tag/graph/)
