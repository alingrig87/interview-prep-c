# Day 114 - Graph: Probleme Shortest Path

## 📚 Teorie

### Probleme Practice cu Shortest Path

Rezolvă probleme practice folosind BFS și Dijkstra pentru shortest path.

### Analogie din Viața Reală

Imaginează-ți că **rezolvi probleme practice**:
- Aplici algoritmii învățați
- Rezolvi probleme reale
- Optimizezi soluțiile
- Rezultatul: înțelegere profundă

### 1. Shortest Path între Două Noduri

```c
int shortest_path_BFS(struct Graph* graph, int start, int target) {
    // Implementare BFS deja prezentată
    return BFS_shortest_path(graph, start, target);
}
```

### 2. Toate Shortest Path-urile

```c
void toate_shortest_path_uri(struct Graph* graph, int start, int target,
                              int* path, int* path_len) {
    // BFS cu path reconstruction
    BFS_shortest_path_cu_path(graph, start, target, path, path_len);
}
```

### 3. Shortest Path în Grid

```c
int shortest_path_grid(int grid[][100], int rows, int cols, 
                      int start_row, int start_col,
                      int target_row, int target_col) {
    int directions[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
    int* queue = (int*)malloc(rows * cols * 2 * sizeof(int));
    int* distanta = (int*)malloc(rows * cols * sizeof(int));
    int front = 0, rear = -1;
    
    for (int i = 0; i < rows * cols; i++) {
        distanta[i] = -1;
    }
    
    int start = start_row * cols + start_col;
    int target = target_row * cols + target_col;
    
    rear++;
    queue[rear * 2] = start_row;
    queue[rear * 2 + 1] = start_col;
    distanta[start] = 0;
    
    while (front <= rear) {
        int row = queue[front * 2];
        int col = queue[front * 2 + 1];
        front++;
        
        int current = row * cols + col;
        if (current == target) {
            int result = distanta[current];
            free(queue);
            free(distanta);
            return result;
        }
        
        for (int i = 0; i < 4; i++) {
            int new_row = row + directions[i][0];
            int new_col = col + directions[i][1];
            
            if (new_row >= 0 && new_row < rows && 
                new_col >= 0 && new_col < cols &&
                grid[new_row][new_col] == 0 &&  // 0 = liber
                distanta[new_row * cols + new_col] == -1) {
                
                int new_pos = new_row * cols + new_col;
                distanta[new_pos] = distanta[current] + 1;
                rear++;
                queue[rear * 2] = new_row;
                queue[rear * 2 + 1] = new_col;
            }
        }
    }
    
    free(queue);
    free(distanta);
    return -1;
}
```

### 4. Word Ladder (Shortest Path)

```c
int word_ladder(char** wordList, int wordListSize, 
                char* beginWord, char* endWord) {
    // Construiește graph-ul de cuvinte
    // BFS pentru shortest path
    // Returnează lungimea path-ului
}
```

### Complexitate

- **BFS**: O(V + E)
- **Grid**: O(rows * cols)
- **Word Ladder**: O(V + E) unde V = număr cuvinte

### Exemple din Viața Reală

1. **Shortest path**: Găsește cea mai scurtă cale
2. **Grid navigation**: Navigare în grid
3. **Word ladder**: Transformare cuvinte
4. **Pathfinding**: Găsire cale optimă

## 🎯 Concepte Cheie

1. **BFS**: Pentru unweighted
2. **Dijkstra**: Pentru weighted
3. **Path reconstruction**: Reconstruiește calea
4. **O(V + E)**: Eficient

## 📝 Exemple Practice

```c
// Găsește shortest path cu obstacole
int shortest_path_cu_obstacole(int grid[][100], int rows, int cols,
                                int start_row, int start_col,
                                int target_row, int target_col) {
    // Similar cu shortest_path_grid dar cu obstacole
    // 1 = obstacol, 0 = liber
}
```

## 🔗 Legături

- Concepte anterioare: Graph - Dijkstra Teorie (Day 113)
- Concepte următoare: Graph - Topological Sort (Day 115)

## 💻 Probleme LeetCode

- [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/)
- [Word Ladder](https://leetcode.com/problems/word-ladder/)
- [Shortest Path with Alternating Colors](https://leetcode.com/problems/shortest-path-with-alternating-colors/)
