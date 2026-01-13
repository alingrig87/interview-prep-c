# Day 93 - BST: Căutare și Validare

## 📚 Teorie

### Căutare în BST

```c
struct TreeNode* searchBST(struct TreeNode* root, int val) {
    if (root == NULL || root->data == val) {
        return root;
    }
    
    if (val < root->data) {
        return searchBST(root->left, val);
    } else {
        return searchBST(root->right, val);
    }
}
```

### Validare BST

```c
int isValidBST(struct TreeNode* root, long min, long max) {
    if (root == NULL) return 1;
    
    if (root->data <= min || root->data >= max) {
        return 0;
    }
    
    return isValidBST(root->left, min, root->data) &&
           isValidBST(root->right, root->data, max);
}
```

### Complexitate

- **Search**: O(h)
- **Validation**: O(n)

## 🎯 Concepte Cheie

1. **Căutare eficientă**: O(log n) în medie
2. **Validare**: Verifică proprietatea BST
3. **Limite**: Min și max pentru fiecare nod

## 📝 Exemple Practice

Caută și validează BST-uri.

## 🔗 Legături

- Concepte anterioare: Inserare și Ștergere (Day 92)
- Concepte următoare: Kth Smallest (Day 94)


