# Day 92 - BST: Inserare și Ștergere

## 📚 Teorie

### Inserare în BST

```c
struct TreeNode* insertBST(struct TreeNode* root, int val) {
    if (root == NULL) {
        return createNode(val);
    }
    
    if (val < root->data) {
        root->left = insertBST(root->left, val);
    } else if (val > root->data) {
        root->right = insertBST(root->right, val);
    }
    
    return root;
}
```

### Ștergere din BST

```c
struct TreeNode* deleteBST(struct TreeNode* root, int val) {
    if (root == NULL) return NULL;
    
    if (val < root->data) {
        root->left = deleteBST(root->left, val);
    } else if (val > root->data) {
        root->right = deleteBST(root->right, val);
    } else {
        // Nod găsit
        if (root->left == NULL) {
            struct TreeNode* temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            struct TreeNode* temp = root->left;
            free(root);
            return temp;
        }
        
        // Nod cu 2 copii: găsește succesorul inorder
        struct TreeNode* successor = findMin(root->right);
        root->data = successor->data;
        root->right = deleteBST(root->right, successor->data);
    }
    
    return root;
}
```

### Complexitate

- **Insert**: O(h) - unde h este înălțimea
- **Delete**: O(h)
- **Best case**: O(log n)
- **Worst case**: O(n)

## 🎯 Concepte Cheie

1. **Inserare**: Respectă proprietatea BST
2. **Ștergere**: Trei cazuri (0, 1, 2 copii)
3. **Succesor**: Pentru cazul cu 2 copii

## 📝 Exemple Practice

Inserează și șterge elemente dintr-un BST.

## 🔗 Legături

- Concepte anterioare: Proprietăți BST (Day 91)
- Concepte următoare: Căutare și Validare (Day 93)


