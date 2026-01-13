# Day 118 - Graph: Path Problems

## 📚 Teorie

### Probleme cu Path-uri în Graphs

Rezolvă probleme despre găsirea și analizarea path-urilor în graphs.

### Analogie din Viața Reală

Imaginează-ți că **găsești toate căile posibile**:
- Există multiple rute
- Vrei să le găsești pe toate
- Analizezi fiecare cale
- Rezultatul: înțelegere completă

### Toate Path-urile de la Source la Target

```c
void toate_path_urile_helper(struct Graph* graph, int start, int target,
                              int* vizitat, int* path, int path_len) {
    vizitat[start] = 1;
    path[path_len] = start;
    path_len++;
    
    if (start == target) {
        // Afișează path-ul
        for (int i = 0; i < path_len; i++) {
            printf("%d ", path[i]);
        }
        printf("\n");
    } else {
        struct Node* node = graph->adjacency_list[start];
        while (node != NULL) {
            if (!vizitat[node->dest]) {
                toate_path_urile_helper(graph, node->dest, target,
                                       vizitat, path, path_len);
            }
            node = node->next;
        }
    }
    
    vizitat[start] = 0;  // Backtrack
}

void toate_path_urile(struct Graph* graph, int start, int target) {
    int* vizitat = (int*)calloc(graph->num_vertices, sizeof(int));
    int* path = (int*)malloc(graph->num_vertices * sizeof(int));
    toate_path_urile_helper(graph, start, target, vizitat, path, 0);
    free(vizitat);
    free(path);
}
```

### Path cu Sumă Țintă

```c
int path_suma_țintă_helper(struct Graph* graph, int start, int target,
                            int suma_țintă, int* vizitat, int* path,
                            int path_len, int suma_curentă) {
    vizitat[start] = 1;
    path[path_len] = start;
    path_len++;
    suma_curentă += start;  // Presupunem că nodul are valoarea start
    
    if (start == target && suma_curentă == suma_țintă) {
        // Găsit path cu suma țintă
        for (int i = 0; i < path_len; i++) {
            printf("%d ", path[i]);
        }
        printf("\n");
        vizitat[start] = 0;
        return 1;
    }
    
    int found = 0;
    struct Node* node = graph->adjacency_list[start];
    while (node != NULL) {
        if (!vizitat[node->dest]) {
            found |= path_suma_țintă_helper(graph, node->dest, target,
                                            suma_țintă, vizitat, path,
                                            path_len, suma_curentă);
        }
        node = node->next;
    }
    
    vizitat[start] = 0;  // Backtrack
    return found;
}
```

### Path Simplu (Fără Cicluri)

```c
int path_simplu_helper(struct Graph* graph, int start, int target,
                       int* vizitat, int* path, int path_len) {
    if (vizitat[start]) {
        return 0;  // Ciclu detectat
    }
    
    vizitat[start] = 1;
    path[path_len] = start;
    path_len++;
    
    if (start == target) {
        // Găsit path simplu
        for (int i = 0; i < path_len; i++) {
            printf("%d ", path[i]);
        }
        printf("\n");
        vizitat[start] = 0;
        return 1;
    }
    
    int found = 0;
    struct Node* node = graph->adjacency_list[start];
    while (node != NULL) {
        found |= path_simplu_helper(graph, node->dest, target,
                                   vizitat, path, path_len);
        node = node->next;
    }
    
    vizitat[start] = 0;  // Backtrack
    return found;
}
```

### Complexitate

- **Toate path-urile**: O(2^V) worst case
- **Path simplu**: O(V!)
- **Spațiu**: O(V)

### Exemple din Viața Reală

1. **Toate căile**: Găsește toate rutele
2. **Path cu sumă**: Găsește path cu sumă specifică
3. **Path simplu**: Fără cicluri
4. **Analiză**: Analizează toate posibilitățile

## 🎯 Concepte Cheie

1. **DFS cu backtracking**: Pentru toate path-urile
2. **Vizitat array**: Evită cicluri
3. **Path reconstruction**: Reconstruiește path-ul
4. **Exponential**: Poate fi costisitor

## 📝 Exemple Practice

```c
// Găsește path-ul cel mai lung
int path_cel_mai_lung_helper(struct Graph* graph, int start,
                             int* vizitat, int lungime_curentă) {
    vizitat[start] = 1;
    int max_lungime = lungime_curentă;
    
    struct Node* node = graph->adjacency_list[start];
    while (node != NULL) {
        if (!vizitat[node->dest]) {
            int lungime = path_cel_mai_lung_helper(graph, node->dest,
                                                  vizitat, lungime_curentă + 1);
            if (lungime > max_lungime) {
                max_lungime = lungime;
            }
        }
        node = node->next;
    }
    
    vizitat[start] = 0;  // Backtrack
    return max_lungime;
}
```

## 🔗 Legături

- Concepte anterioare: Graph - Island Problems (Day 117)
- Concepte următoare: Graph - Probleme Complexe (Day 119)

## 💻 Probleme LeetCode

- [All Paths From Source to Target](https://leetcode.com/problems/all-paths-from-source-to-target/)
- [Path Sum](https://leetcode.com/problems/path-sum/)
