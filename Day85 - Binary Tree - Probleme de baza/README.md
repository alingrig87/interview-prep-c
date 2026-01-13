# Day 85 - Binary Tree: Probleme de Bază

## 📚 Teorie

### Probleme de Bază

1. **Sumă Toate Elementele**
2. **Găsire Maxim și Minim**
3. **Numărare Noduri Interne**
4. **Găsire Părinte**
5. **Verificare Tree Identic**

### Sumă Elemente

```c
int sumTree(struct TreeNode* root) {
    if (root == NULL) return 0;
    return root->data + sumTree(root->left) + sumTree(root->right);
}
```

### Maxim și Minim

```c
int findMax(struct TreeNode* root) {
    if (root == NULL) return INT_MIN;
    
    int max = root->data;
    int leftMax = findMax(root->left);
    int rightMax = findMax(root->right);
    
    if (leftMax > max) max = leftMax;
    if (rightMax > max) max = rightMax;
    
    return max;
}
```

### Numărare Noduri Interne

```c
int countInternalNodes(struct TreeNode* root) {
    if (root == NULL || (root->left == NULL && root->right == NULL)) {
        return 0; // Frunză
    }
    
    return 1 + countInternalNodes(root->left) + countInternalNodes(root->right);
}
```

## 🎯 Concepte Cheie

1. **Probleme de bază**: Operații fundamentale
2. **Recursivitate**: Natural pentru trees
3. **Base case**: NULL sau frunză

## 📝 Exemple Practice

Rezolvă probleme de bază pe binary trees.

## 🔗 Legături

- Concepte anterioare: Căutare Element (Day 84)
- Concepte următoare: Validare BST (Day 86)


