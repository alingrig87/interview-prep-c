# Day 90 - Binary Tree: Probleme Complexe

## 📚 Teorie

### Probleme Complexe

1. **Maximum Path Sum**: Suma maximă a unui drum
2. **Lowest Common Ancestor (LCA)**: Cel mai apropiat strămoș comun
3. **Serialize/Deserialize**: Conversie tree ↔ string
4. **Flatten to Linked List**: Aplatizare tree
5. **Construct from Preorder+Inorder**: Construire tree

### Maximum Path Sum

```c
int maxPathSum(struct TreeNode* root, int* maxSum) {
    if (root == NULL) return 0;
    
    int leftSum = max(0, maxPathSum(root->left, maxSum));
    int rightSum = max(0, maxPathSum(root->right, maxSum));
    
    int currentSum = root->data + leftSum + rightSum;
    *maxSum = max(*maxSum, currentSum);
    
    return root->data + max(leftSum, rightSum);
}
```

### Strategii

- **Recursivitate**: Natural pentru trees
- **Optimizare**: Găsește soluții eficiente
- **Patterns**: Recunoaște pattern-uri comune

## 🎯 Concepte Cheie

1. **Probleme complexe**: Combină multiple concepte
2. **Recursivitate**: Folosește recursivitate eficient
3. **Optimizare**: Găsește soluții O(n)

## 📝 Exemple Practice

Rezolvă probleme complexe pe binary trees.

## 🔗 Legături

- Concepte anterioare: Diametru (Day 89)
- Concepte următoare: BST (Day 91)


