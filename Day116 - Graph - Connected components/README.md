# Day 116 - Graph: Connected Components

## 📚 Teorie

### Connected Components

Un **connected component** este un subset de noduri unde fiecare nod poate ajunge la orice alt nod din componentă.

### Analogie din Viața Reală

Imaginează-ți **grupuri de prieteni**:
- Fiecare grup este izolat
- În interiorul grupului, toți se cunosc
- Între grupuri, nu există conexiuni
- Rezultatul: grupuri separate

### Găsire Componente Conexe (Undirected)

```c
void DFS_componenta(struct Graph* graph, int start, int* vizitat, 
                    int* componenta, int componenta_id) {
    vizitat[start] = 1;
    componenta[start] = componenta_id;
    
    struct Node* node = graph->adjacency_list[start];
    while (node != NULL) {
        if (!vizitat[node->dest]) {
            DFS_componenta(graph, node->dest, vizitat, componenta, componenta_id);
        }
        node = node->next;
    }
}

int numara_componente_conexe(struct Graph* graph, int* componenta) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    int componenta_id = 0;
    
    for (int i = 0; i < graph->num_vertices; i++) {
        if (!vizitat[i]) {
            DFS_componenta(graph, i, vizitat, componenta, componenta_id);
            componenta_id++;
        }
    }
    
    free(vizitat);
    return componenta_id;
}
```

### Strongly Connected Components (Directed)

```c
// Folosește algoritmul Kosaraju sau Tarjan
void kosaraju_SCC(struct Graph* graph, int* componenta) {
    // Pas 1: DFS pentru a obține ordinea de finish
    // Pas 2: Transpose graph
    // Pas 3: DFS pe transpose în ordinea inversă
}
```

### Complexitate

- **Undirected**: O(V + E)
- **Directed (Kosaraju)**: O(V + E)
- **Spațiu**: O(V)

### Exemple din Viața Reală

1. **Grupuri sociale**: Grupuri de prieteni
2. **Rețele**: Subrețele conectate
3. **Islands**: Insule în grid
4. **Clusters**: Grupuri de date

## 🎯 Concepte Cheie

1. **DFS**: Natural pentru componente
2. **Vizitat array**: Evită procesare dublă
3. **Component ID**: Identifică componente
4. **O(V + E)**: Eficient

## 📝 Exemple Practice

```c
// Găsește cea mai mare componentă conexă
int cea_mai_mare_componenta(struct Graph* graph) {
    int* componenta = (int*)malloc(graph->num_vertices * sizeof(int));
    int num_componente = numara_componente_conexe(graph, componenta);
    
    int* size_componente = (int*)calloc(num_componente, sizeof(int));
    for (int i = 0; i < graph->num_vertices; i++) {
        size_componente[componenta[i]]++;
    }
    
    int max_size = 0;
    for (int i = 0; i < num_componente; i++) {
        if (size_componente[i] > max_size) {
            max_size = size_componente[i];
        }
    }
    
    free(componenta);
    free(size_componente);
    return max_size;
}
```

## 🔗 Legături

- Concepte anterioare: Graph - Topological Sort (Day 115)
- Concepte următoare: Graph - Island Problems (Day 117)

## 💻 Probleme LeetCode

- [Number of Islands](https://leetcode.com/problems/number-of-islands/)
- [Number of Connected Components in an Undirected Graph](https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/)
