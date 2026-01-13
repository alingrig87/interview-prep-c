# Day 94 - BST: Kth Smallest Element

## 📚 Teorie

### Kth Smallest cu Inorder

În BST, inorder produce elemente sortate, deci al k-lea element în inorder este al k-lea cel mai mic.

### Algoritm

```c
int kthSmallest(struct TreeNode* root, int* k) {
    if (root == NULL) return -1;
    
    // Caută în left
    int left = kthSmallest(root->left, k);
    if (left != -1) return left;
    
    // Verifică root
    (*k)--;
    if (*k == 0) return root->data;
    
    // Caută în right
    return kthSmallest(root->right, k);
}
```

### Kth Largest

Al k-lea cel mai mare = al (n-k+1)-lea cel mai mic.

### Complexitate

- **Timp**: O(h + k) - unde h este înălțimea
- **Spațiu**: O(h)

## 🎯 Concepte Cheie

1. **Inorder sortat**: Folosește proprietatea BST
2. **Contor**: Numără elementele
3. **Eficiență**: O(h + k) în loc de O(n)

## 📝 Exemple Practice

Găsește al k-lea cel mai mic/mare element.

## 🔗 Legături

- Concepte anterioare: Căutare și Validare (Day 93)
- Concepte următoare: Probleme Practice (Day 95)


