# Day 84 - Binary Tree: Căutare Element

## 📚 Teorie

### Căutare Element în Binary Tree

Caută un element într-un binary tree (nu BST, deci nu este sortat).

### Analogie din Viața Reală

Imaginează-ți că **cauți un obiect într-o casă**:
- Cauți în fiecare cameră
- Nu știi exact unde este
- Trebuie să verifici toate camerele
- Rezultatul: găsire sau confirmare că nu există

### Căutare Recursivă

```c
struct TreeNode* cautare_recursiv(struct TreeNode* root, int target) {
    if (root == NULL) {
        return NULL;
    }
    
    if (root->data == target) {
        return root;  // Găsit
    }
    
    // Caută în subarborele stâng
    struct TreeNode* left = cautare_recursiv(root->left, target);
    if (left != NULL) {
        return left;
    }
    
    // Caută în subarborele drept
    return cautare_recursiv(root->right, target);
}
```

### Căutare Iterativă (BFS)

```c
struct TreeNode* cautare_BFS(struct TreeNode* root, int target) {
    if (root == NULL) {
        return NULL;
    }
    
    struct TreeNode* queue[1000];
    int front = 0, rear = -1;
    
    rear++;
    queue[rear] = root;
    
    while (front <= rear) {
        struct TreeNode* current = queue[front];
        front++;
        
        if (current->data == target) {
            return current;  // Găsit
        }
        
        if (current->left != NULL) {
            rear++;
            queue[rear] = current->left;
        }
        
        if (current->right != NULL) {
            rear++;
            queue[rear] = current->right;
        }
    }
    
    return NULL;  // Nu s-a găsit
}
```

### Căutare Iterativă (DFS)

```c
struct TreeNode* cautare_DFS(struct TreeNode* root, int target) {
    if (root == NULL) {
        return NULL;
    }
    
    struct TreeNode* stack[1000];
    int top = -1;
    
    top++;
    stack[top] = root;
    
    while (top >= 0) {
        struct TreeNode* current = stack[top];
        top--;
        
        if (current->data == target) {
            return current;  // Găsit
        }
        
        if (current->right != NULL) {
            top++;
            stack[top] = current->right;
        }
        
        if (current->left != NULL) {
            top++;
            stack[top] = current->left;
        }
    }
    
    return NULL;  // Nu s-a găsit
}
```

### Complexitate

- **Timp**: O(n) - în cel mai rău caz parcurge toate nodurile
- **Spațiu DFS**: O(h)
- **Spațiu BFS**: O(w)

### Exemple din Viața Reală

1. **Căutare obiect**: Găsește un obiect în structură
2. **Verificare existență**: Verifică dacă un element există
3. **Localizare**: Găsește poziția unui element

## 🎯 Concepte Cheie

1. **Parcurgere completă**: Poate trebui să parcurgi tot tree-ul
2. **DFS sau BFS**: Ambele funcționează
3. **O(n) worst case**: În cel mai rău caz
4. **Early return**: Oprește când găsește

## 📝 Exemple Practice

```c
// Verifică dacă un element există
int exista_element(struct TreeNode* root, int target) {
    return cautare_recursiv(root, target) != NULL;
}
```

## 🔗 Legături

- Concepte anterioare: Binary Tree - Înălțime și Adâncime (Day 83)
- Concepte următoare: Binary Tree - Probleme de Bază (Day 85)

## 💻 Probleme LeetCode

- [Search in a Binary Tree](https://leetcode.com/problems/search-in-a-binary-tree/)
