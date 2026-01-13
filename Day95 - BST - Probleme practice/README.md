# Day 95 - BST: Probleme Practice

## 📚 Teorie

### Probleme Practice BST

1. **Convert Sorted Array to BST**
2. **Validate BST**
3. **Lowest Common Ancestor în BST**
4. **Successor și Predecessor**
5. **Closest Value**

### Convert Sorted Array to BST

```c
struct TreeNode* sortedArrayToBST(int arr[], int left, int right) {
    if (left > right) return NULL;
    
    int mid = left + (right - left) / 2;
    struct TreeNode* root = createNode(arr[mid]);
    
    root->left = sortedArrayToBST(arr, left, mid - 1);
    root->right = sortedArrayToBST(arr, mid + 1, right);
    
    return root;
}
```

### Strategii

- **Divide and Conquer**: Pentru construire
- **Proprietăți BST**: Folosește proprietățile
- **Optimizare**: Găsește soluții eficiente

## 🎯 Concepte Cheie

1. **Probleme practice**: Aplicări reale
2. **BST properties**: Folosește proprietățile
3. **Optimizare**: Găsește soluții O(h)

## 📝 Exemple Practice

Rezolvă probleme practice pe BST.

## 🔗 Legături

- Concepte anterioare: Kth Smallest (Day 94)
- Concepte următoare: Probleme Mixte (Day 96)


