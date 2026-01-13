# Day 84 - Binary Tree: Căutare Element

## 📚 Teorie

### Căutare cu DFS

```c
struct TreeNode* searchDFS(struct TreeNode* root, int target) {
    if (root == NULL) return NULL;
    if (root->data == target) return root;
    
    struct TreeNode* left = searchDFS(root->left, target);
    if (left != NULL) return left;
    
    return searchDFS(root->right, target);
}
```

### Căutare cu BFS

```c
struct TreeNode* searchBFS(struct TreeNode* root, int target) {
    if (root == NULL) return NULL;
    
    struct Queue queue;
    initQueue(&queue);
    enqueue(&queue, root);
    
    while (!isEmpty(&queue)) {
        struct TreeNode* node = dequeue(&queue);
        if (node->data == target) return node;
        
        if (node->left != NULL) enqueue(&queue, node->left);
        if (node->right != NULL) enqueue(&queue, node->right);
    }
    
    return NULL;
}
```

### Verificare Existență

```c
int contains(struct TreeNode* root, int target) {
    return searchDFS(root, target) != NULL;
}
```

### Complexitate

- **Timp**: O(n) - worst case
- **Spațiu**: O(h) DFS, O(w) BFS

## 🎯 Concepte Cheie

1. **DFS/BFS**: Ambele pot căuta
2. **Return pointer**: Returnează nodul găsit
3. **Eficiență**: Depinde de poziția elementului

## 📝 Exemple Practice

Caută elemente în tree folosind DFS și BFS.

## 🔗 Legături

- Concepte anterioare: Înălțime și Adâncime (Day 83)
- Concepte următoare: Probleme de Bază (Day 85)


