# Day 83 - Binary Tree: Înălțime și Adâncime

## 📚 Teorie

### Înălțime Tree

Înălțimea = numărul de muchii de la root la frunza cea mai îndepărtată.

### Algoritm

```c
int height(struct TreeNode* root) {
    if (root == NULL) return -1; // sau 0, depinde de definiție
    
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);
    
    return 1 + max(leftHeight, rightHeight);
}
```

### Adâncime Nod

Adâncimea = numărul de muchii de la root la nod.

```c
int depth(struct TreeNode* root, struct TreeNode* target, int currentDepth) {
    if (root == NULL) return -1;
    if (root == target) return currentDepth;
    
    int left = depth(root->left, target, currentDepth + 1);
    if (left != -1) return left;
    
    return depth(root->right, target, currentDepth + 1);
}
```

### Relație

- **Înălțime**: Maximul adâncimilor tuturor nodurilor
- **Adâncime root**: 0
- **Înălțime root**: Înălțimea întregului tree

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(h) - pentru call stack

## 🎯 Concepte Cheie

1. **Înălțime**: Maximul adâncimilor
2. **Adâncime**: Distanța de la root
3. **Recursiv**: Calculează recursiv

## 📝 Exemple Practice

Calculează înălțimea și adâncimea unui tree.

## 🔗 Legături

- Concepte anterioare: DFS vs BFS (Day 82)
- Concepte următoare: Căutare Element (Day 84)


