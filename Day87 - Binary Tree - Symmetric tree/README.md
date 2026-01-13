# Day 87 - Binary Tree: Symmetric Tree

## 📚 Teorie

### Ce este un Symmetric Tree?

Un tree este simetric dacă left și right subtree-uri sunt oglindiri.

### Verificare Simetric

```c
int isSymmetric(struct TreeNode* root) {
    if (root == NULL) return 1;
    return isMirror(root->left, root->right);
}

int isMirror(struct TreeNode* left, struct TreeNode* right) {
    if (left == NULL && right == NULL) return 1;
    if (left == NULL || right == NULL) return 0;
    
    return (left->data == right->data) &&
           isMirror(left->left, right->right) &&
           isMirror(left->right, right->left);
}
```

### Mirror Tree

```c
void mirrorTree(struct TreeNode* root) {
    if (root == NULL) return;
    
    // Schimbă left cu right
    struct TreeNode* temp = root->left;
    root->left = root->right;
    root->right = temp;
    
    // Aplică recursiv
    mirrorTree(root->left);
    mirrorTree(root->right);
}
```

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(h)

## 🎯 Concepte Cheie

1. **Simetrie**: Left și right sunt oglindiri
2. **Comparare**: Compară left.left cu right.right
3. **Mirror**: Inversează tree-ul

## 📝 Exemple Practice

Verifică și creează tree-uri simetrice.

## 🔗 Legături

- Concepte anterioare: Validare BST (Day 86)
- Concepte următoare: Balanced Tree (Day 88)


