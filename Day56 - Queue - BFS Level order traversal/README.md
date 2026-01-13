# Day 56 - Queue: BFS Level Order Traversal

## 📚 Teorie

### Level Order Traversal

Parcurge un binary tree nivel cu nivel, de la sus în jos, folosind BFS.

### Analogie din Viața Reală

Imaginează-ți că **citești o carte pagină cu pagină**:
- Începi cu pagina 1 (nivelul 0 - root)
- Apoi pagina 2 (nivelul 1)
- Apoi pagina 3 (nivelul 2)
- Continuă pagină cu pagină
- Rezultatul: citire sistematică nivel cu nivel

### Structură Binary Tree

```c
struct TreeNode {
    int data;
    struct TreeNode* left;
    struct TreeNode* right;
};
```

### Level Order Traversal

```c
void level_order_traversal(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }
    
    struct TreeNode* queue[1000];
    int front = 0, rear = -1;
    
    // Adaugă root-ul
    rear++;
    queue[rear] = root;
    
    printf("Level Order: ");
    
    while (front <= rear) {
        struct TreeNode* current = queue[front];
        front++;
        
        printf("%d ", current->data);
        
        // Adaugă copiii
        if (current->left != NULL) {
            rear++;
            queue[rear] = current->left;
        }
        if (current->right != NULL) {
            rear++;
            queue[rear] = current->right;
        }
    }
    
    printf("\n");
}
```

### Level Order cu Separare Niveluri

```c
void level_order_cu_niveluri(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }
    
    struct TreeNode* queue[1000];
    int front = 0, rear = -1;
    
    rear++;
    queue[rear] = root;
    
    int nivel = 0;
    
    while (front <= rear) {
        int size_nivel = rear - front + 1;
        
        printf("Nivel %d: ", nivel);
        
        // Procesează toate nodurile de la nivelul curent
        for (int i = 0; i < size_nivel; i++) {
            struct TreeNode* current = queue[front];
            front++;
            
            printf("%d ", current->data);
            
            // Adaugă copiii pentru următorul nivel
            if (current->left != NULL) {
                rear++;
                queue[rear] = current->left;
            }
            if (current->right != NULL) {
                rear++;
                queue[rear] = current->right;
            }
        }
        
        printf("\n");
        nivel++;
    }
}
```

### Level Order cu Rezultat pe Niveluri

```c
void level_order_liste_niveluri(struct TreeNode* root, int** rezultat, 
                                 int* returnSize, int** returnColumnSizes) {
    if (root == NULL) {
        *returnSize = 0;
        *returnColumnSizes = NULL;
        return;
    }
    
    struct TreeNode* queue[1000];
    int front = 0, rear = -1;
    
    int** nivele = (int**)malloc(1000 * sizeof(int*));
    int* dimensiuni = (int*)malloc(1000 * sizeof(int));
    int num_niveluri = 0;
    
    rear++;
    queue[rear] = root;
    
    while (front <= rear) {
        int size_nivel = rear - front + 1;
        int* nivel_curent = (int*)malloc(size_nivel * sizeof(int));
        
        // Procesează nivelul curent
        for (int i = 0; i < size_nivel; i++) {
            struct TreeNode* current = queue[front];
            front++;
            
            nivel_curent[i] = current->data;
            
            // Adaugă copiii
            if (current->left != NULL) {
                rear++;
                queue[rear] = current->left;
            }
            if (current->right != NULL) {
                rear++;
                queue[rear] = current->right;
            }
        }
        
        nivele[num_niveluri] = nivel_curent;
        dimensiuni[num_niveluri] = size_nivel;
        num_niveluri++;
    }
    
    *rezultat = nivele;
    *returnSize = num_niveluri;
    *returnColumnSizes = dimensiuni;
}
```

### Level Order Invers (de jos în sus)

```c
void level_order_invers(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }
    
    struct TreeNode* queue[1000];
    int front = 0, rear = -1;
    int stack[1000][1000];
    int stack_sizes[1000];
    int stack_top = -1;
    
    rear++;
    queue[rear] = root;
    
    while (front <= rear) {
        int size_nivel = rear - front + 1;
        int* nivel_curent = (int*)malloc(size_nivel * sizeof(int));
        int index = 0;
        
        for (int i = 0; i < size_nivel; i++) {
            struct TreeNode* current = queue[front];
            front++;
            
            nivel_curent[index++] = current->data;
            
            if (current->left != NULL) {
                rear++;
                queue[rear] = current->left;
            }
            if (current->right != NULL) {
                rear++;
                queue[rear] = current->right;
            }
        }
        
        // Pune nivelul în stack
        stack_top++;
        for (int i = 0; i < size_nivel; i++) {
            stack[stack_top][i] = nivel_curent[i];
        }
        stack_sizes[stack_top] = size_nivel;
    }
    
    // Afișează nivelurile invers
    printf("Level Order Invers:\n");
    while (stack_top >= 0) {
        printf("Nivel %d: ", stack_top);
        for (int i = 0; i < stack_sizes[stack_top]; i++) {
            printf("%d ", stack[stack_top][i]);
        }
        printf("\n");
        stack_top--;
    }
}
```

### Complexitate

- **Timp**: O(n) - unde n este numărul de noduri
- **Spațiu**: O(n) - pentru queue (cel mai rău caz: nivelul complet)

### Exemple din Viața Reală

1. **Organizare ierarhie**: Parcurge o ierarhie nivel cu nivel
2. **Printare structură**: Afișează structura nivel cu nivel
3. **Analiză niveluri**: Analizează fiecare nivel separat
4. **Breadth-first**: Explorează în lățime

### Aplicații

#### Găsește Lățimea Maximă

```c
int latime_maxima(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }
    
    struct TreeNode* queue[1000];
    int front = 0, rear = -1;
    int max_latime = 0;
    
    rear++;
    queue[rear] = root;
    
    while (front <= rear) {
        int size_nivel = rear - front + 1;
        if (size_nivel > max_latime) {
            max_latime = size_nivel;
        }
        
        for (int i = 0; i < size_nivel; i++) {
            struct TreeNode* current = queue[front];
            front++;
            
            if (current->left != NULL) {
                rear++;
                queue[rear] = current->left;
            }
            if (current->right != NULL) {
                rear++;
                queue[rear] = current->right;
            }
        }
    }
    
    return max_latime;
}
```

## 🎯 Concepte Cheie

1. **Queue pentru BFS**: FIFO menține ordinea nivelurilor
2. **Separare niveluri**: Procesează un nivel complet înainte de următorul
3. **O(n) timp**: Parcurge fiecare nod o singură dată
4. **Level by level**: Sistematic și predictibil

## 📝 Exemple Practice

```c
// Găsește înălțimea arborelui folosind BFS
int inaltime_arbore_BFS(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }
    
    struct TreeNode* queue[1000];
    int front = 0, rear = -1;
    int inaltime = 0;
    
    rear++;
    queue[rear] = root;
    
    while (front <= rear) {
        int size_nivel = rear - front + 1;
        inaltime++;
        
        for (int i = 0; i < size_nivel; i++) {
            struct TreeNode* current = queue[front];
            front++;
            
            if (current->left != NULL) {
                rear++;
                queue[rear] = current->left;
            }
            if (current->right != NULL) {
                rear++;
                queue[rear] = current->right;
            }
        }
    }
    
    return inaltime;
}
```

## 🔗 Legături

- Concepte anterioare: Queue - BFS Introducere (Day 55)
- Concepte următoare: Queue - Sliding Window cu Queue (Day 57)

## 💻 Probleme LeetCode

- [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/)
- [Binary Tree Level Order Traversal II](https://leetcode.com/problems/binary-tree-level-order-traversal-ii/)
- [Maximum Width of Binary Tree](https://leetcode.com/problems/maximum-width-of-binary-tree/)
