# Day 103 - Graph: Adjacency Matrix Implementare

## 📚 Teorie

### Adjacency Matrix

Reprezentare a unui graph folosind o matrice 2D - matrix[i][j] = 1 dacă există muchie de la i la j.

### Analogie din Viața Reală

Imaginează-ți o **tabelă de conexiuni**:
- Fiecare rând și coloană reprezintă un nod
- Valoarea indică dacă există conexiune
- Rezultatul: verificare rapidă O(1)

### Implementare

```c
#include <stdlib.h>

struct Graph {
    int num_vertices;
    int** adjacency_matrix;
};

// Creează un graph nou
struct Graph* creare_graph(int num_vertices) {
    struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph));
    graph->num_vertices = num_vertices;
    
    // Alocă matricea
    graph->adjacency_matrix = (int**)malloc(num_vertices * sizeof(int*));
    for (int i = 0; i < num_vertices; i++) {
        graph->adjacency_matrix[i] = (int*)calloc(num_vertices, sizeof(int));
    }
    
    return graph;
}

// Adaugă muchie (undirected)
void adauga_muchie(struct Graph* graph, int src, int dest) {
    graph->adjacency_matrix[src][dest] = 1;
    graph->adjacency_matrix[dest][src] = 1;  // Pentru undirected
}

// Adaugă muchie directed
void adauga_muchie_directed(struct Graph* graph, int src, int dest) {
    graph->adjacency_matrix[src][dest] = 1;
}

// Adaugă muchie weighted
void adauga_muchie_weighted(struct Graph* graph, int src, int dest, int weight) {
    graph->adjacency_matrix[src][dest] = weight;
    graph->adjacency_matrix[dest][src] = weight;  // Pentru undirected
}

// Verifică dacă există muchie
int exista_muchie(struct Graph* graph, int src, int dest) {
    return graph->adjacency_matrix[src][dest] != 0;
}
```

### Complexitate

- **Spațiu**: O(V²)
- **Adăugare muchie**: O(1)
- **Verificare muchie**: O(1)
- **Parcurgere vecini**: O(V)

### Exemple din Viața Reală

1. **Tabelă conexiuni**: Verificare rapidă
2. **Matrice distanțe**: Distanțe între orașe
3. **Tabelă dependențe**: Dependențe între proiecte

## 🎯 Concepte Cheie

1. **Matrice 2D**: Reprezentare simplă
2. **O(1) verificare**: Rapid pentru verificare muchie
3. **O(V²) spațiu**: Mai mult spațiu
4. **Bun pentru grafuri dense**: Multe muchii

## 📝 Exemple Practice

```c
// Afișează graph-ul
void afiseaza_graph(struct Graph* graph) {
    printf("   ");
    for (int i = 0; i < graph->num_vertices; i++) {
        printf("%d ", i);
    }
    printf("\n");
    
    for (int i = 0; i < graph->num_vertices; i++) {
        printf("%d: ", i);
        for (int j = 0; j < graph->num_vertices; j++) {
            printf("%d ", graph->adjacency_matrix[i][j]);
        }
        printf("\n");
    }
}
```

## 🔗 Legături

- Concepte anterioare: Graph - Adjacency List Implementare (Day 102)
- Concepte următoare: Graph - DFS Introducere (Day 104)

## 💻 Probleme LeetCode

- [Graph Representation](https://leetcode.com/tag/graph/)
