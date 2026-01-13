# Day 89 - Binary Tree: Diametru

## 📚 Teorie

### Ce este Diametrul?

Diametrul = cel mai lung drum între oricare două noduri (numărul de noduri).

### Algoritm

```c
int diameter(struct TreeNode* root, int* maxDiameter) {
    if (root == NULL) return 0;
    
    int leftHeight = diameter(root->left, maxDiameter);
    int rightHeight = diameter(root->right, maxDiameter);
    
    // Diametrul care trece prin root
    int currentDiameter = leftHeight + rightHeight + 1;
    if (currentDiameter > *maxDiameter) {
        *maxDiameter = currentDiameter;
    }
    
    return 1 + max(leftHeight, rightHeight);
}
```

### Versiune Optimizată

Calculează înălțimea și diametrul simultan.

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(h)

## 🎯 Concepte Cheie

1. **Diametru**: Cel mai lung drum
2. **Prin root**: Sau nu
3. **Optimizare**: Calculează simultan

## 📝 Exemple Practice

Calculează diametrul unui binary tree.

## 🔗 Legături

- Concepte anterioare: Balanced Tree (Day 88)
- Concepte următoare: Probleme Complexe (Day 90)


