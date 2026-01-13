# Day 79 - Binary Tree: Parcurgere Inorder

## 📚 Teorie

### Parcurgere Inorder

**Inorder** (Left-Root-Right): Vizitează subarborele stâng, apoi root-ul, apoi subarborele drept.

### Analogie din Viața Reală

Imaginează-ți că **citești o carte**:
- Citești pagina din stânga
- Apoi pagina din mijloc
- Apoi pagina din dreapta
- Rezultatul: citire în ordine naturală

### Algoritm Recursiv

```c
void inorder_recursiv(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }
    
    // Procesează subarborele stâng
    inorder_recursiv(root->left);
    
    // Procesează root
    printf("%d ", root->data);
    
    // Procesează subarborele drept
    inorder_recursiv(root->right);
}
```

### Algoritm Iterativ (cu Stack)

```c
void inorder_iterativ(struct TreeNode* root) {
    struct TreeNode* stack[1000];
    int top = -1;
    struct TreeNode* current = root;
    
    while (current != NULL || top >= 0) {
        // Mergi la cel mai din stânga nod
        while (current != NULL) {
            top++;
            stack[top] = current;
            current = current->left;
        }
        
        // Procesează nodul curent
        current = stack[top];
        top--;
        printf("%d ", current->data);
        
        // Mergi la subarborele drept
        current = current->right;
    }
}
```

### Cum Funcționează

```
Tree:
    1
   / \
  2   3
 / \
4   5

Inorder: 4 -> 2 -> 5 -> 1 -> 3
```

### Complexitate

- **Timp**: O(n) - vizitează fiecare nod o dată
- **Spațiu Recursiv**: O(h)
- **Spațiu Iterativ**: O(h)

### Exemple din Viața Reală

1. **BST sortat**: Inorder dă elementele sortate
2. **Expresii infix**: Afișează expresii în forma obișnuită
3. **Printare sortată**: Afișează elementele sortate

## 🎯 Concepte Cheie

1. **Left-Root-Right**: Ordinea de vizitare
2. **BST sortat**: Inorder dă elementele sortate pentru BST
3. **Stack pentru iterativ**: Menține nodurile de procesat
4. **O(n) timp**: Parcurge toate nodurile

## 📝 Exemple Practice

```c
// Verifică dacă este BST (inorder trebuie să fie sortat)
int este_BST_inorder(struct TreeNode* root, int* prev) {
    if (root == NULL) {
        return 1;
    }
    
    if (!este_BST_inorder(root->left, prev)) {
        return 0;
    }
    
    if (*prev != -1 && root->data <= *prev) {
        return 0;
    }
    
    *prev = root->data;
    
    return este_BST_inorder(root->right, prev);
}
```

## 🔗 Legături

- Concepte anterioare: Binary Tree - Parcurgere Preorder (Day 78)
- Concepte următoare: Binary Tree - Parcurgere Postorder (Day 80)

## 💻 Probleme LeetCode

- [Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal/)
- [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/)
