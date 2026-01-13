# Day 88 - Binary Tree: Balanced Tree

## 📚 Teorie

### Ce este un Balanced Tree?

Un tree este balansat dacă diferența de înălțime între subarbori ≤ 1.

### Verificare Balansat

```c
int isBalanced(struct TreeNode* root) {
    if (root == NULL) return 1;
    
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);
    
    if (abs(leftHeight - rightHeight) > 1) return 0;
    
    return isBalanced(root->left) && isBalanced(root->right);
}
```

### Versiune Optimizată

```c
int checkBalanced(struct TreeNode* root, int* height) {
    if (root == NULL) {
        *height = -1;
        return 1;
    }
    
    int leftHeight, rightHeight;
    int leftBalanced = checkBalanced(root->left, &leftHeight);
    int rightBalanced = checkBalanced(root->right, &rightHeight);
    
    *height = 1 + max(leftHeight, rightHeight);
    
    return leftBalanced && rightBalanced && 
           abs(leftHeight - rightHeight) <= 1;
}
```

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(h)

## 🎯 Concepte Cheie

1. **Diferență înălțime**: ≤ 1 pentru balansare
2. **Optimizare**: Calculează înălțimea o singură dată
3. **Recursiv**: Verifică recursiv subarborii

## 📝 Exemple Practice

Verifică și balansează tree-uri.

## 🔗 Legături

- Concepte anterioare: Symmetric Tree (Day 87)
- Concepte următoare: Diametru (Day 89)


