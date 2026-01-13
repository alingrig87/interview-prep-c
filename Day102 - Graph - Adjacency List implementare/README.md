# Day 102 - Graph: Adjacency List Implementare

## 📚 Teorie

### Adjacency List

Reprezentare a unui graph folosind liste de adiacență - fiecare nod are o listă cu vecinii săi.

### Analogie din Viața Reală

Imaginează-ți o **agendă de contacte**:
- Fiecare persoană are o listă de prieteni
- Poți vedea rapid cine sunt prietenii
- Rezultatul: structură eficientă pentru grafuri rare

### Implementare

```c
#include <stdlib.h>

struct Node {
    int dest;
    struct Node* next;
};

struct Graph {
    int num_vertices;
    struct Node** adjacency_list;
};

// Creează un graph nou
struct Graph* creare_graph(int num_vertices) {
    struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph));
    graph->num_vertices = num_vertices;
    graph->adjacency_list = (struct Node**)malloc(num_vertices * sizeof(struct Node*));
    
    for (int i = 0; i < num_vertices; i++) {
        graph->adjacency_list[i] = NULL;
    }
    
    return graph;
}

// Adaugă muchie (undirected)
void adauga_muchie(struct Graph* graph, int src, int dest) {
    // Adaugă de la src la dest
    struct Node* nod_nou = (struct Node*)malloc(sizeof(struct Node));
    nod_nou->dest = dest;
    nod_nou->next = graph->adjacency_list[src];
    graph->adjacency_list[src] = nod_nou;
    
    // Adaugă de la dest la src (pentru undirected)
    nod_nou = (struct Node*)malloc(sizeof(struct Node));
    nod_nou->dest = src;
    nod_nou->next = graph->adjacency_list[dest];
    graph->adjacency_list[dest] = nod_nou;
}

// Adaugă muchie directed
void adauga_muchie_directed(struct Graph* graph, int src, int dest) {
    struct Node* nod_nou = (struct Node*)malloc(sizeof(struct Node));
    nod_nou->dest = dest;
    nod_nou->next = graph->adjacency_list[src];
    graph->adjacency_list[src] = nod_nou;
}
```

### Complexitate

- **Spațiu**: O(V + E)
- **Adăugare muchie**: O(1)
- **Verificare muchie**: O(V)
- **Parcurgere vecini**: O(degree)

### Exemple din Viața Reală

1. **Rețea socială**: Lista de prieteni
2. **Dependențe**: Lista de dependențe
3. **Rute**: Lista de destinații

## 🎯 Concepte Cheie

1. **Listă de liste**: Fiecare nod are o listă
2. **Eficient spațiu**: O(V + E)
3. **Rapid pentru grafuri rare**: Puține muchii
4. **Implementare simplă**: Linked lists

## 📝 Exemple Practice

```c
// Afișează graph-ul
void afiseaza_graph(struct Graph* graph) {
    for (int i = 0; i < graph->num_vertices; i++) {
        printf("Nod %d: ", i);
        struct Node* current = graph->adjacency_list[i];
        while (current != NULL) {
            printf("%d ", current->dest);
            current = current->next;
        }
        printf("\n");
    }
}
```

## 🔗 Legături

- Concepte anterioare: Graph - Introducere Reprezentări (Day 101)
- Concepte următoare: Graph - Adjacency Matrix Implementare (Day 103)

## 💻 Probleme LeetCode

- [Graph Representation](https://leetcode.com/tag/graph/)
