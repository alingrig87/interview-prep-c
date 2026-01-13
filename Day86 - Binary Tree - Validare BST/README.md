# Day 86 - Binary Tree: Validare BST

## 📚 Teorie

### Ce este un BST?

**BST** (Binary Search Tree) = Binary Tree unde:
- Left subtree < root
- Right subtree > root
- Ambele subtree-uri sunt BST

### Validare BST

```c
int isValidBST(struct TreeNode* root, int min, int max) {
    if (root == NULL) return 1;
    
    if (root->data <= min || root->data >= max) {
        return 0;
    }
    
    return isValidBST(root->left, min, root->data) &&
           isValidBST(root->right, root->data, max);
}
```

### Validare cu Inorder

```c
int prev = INT_MIN;

int isValidBSTInorder(struct TreeNode* root) {
    if (root == NULL) return 1;
    
    if (!isValidBSTInorder(root->left)) return 0;
    
    if (root->data <= prev) return 0;
    prev = root->data;
    
    return isValidBSTInorder(root->right);
}
```

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(h)

## 🎯 Concepte Cheie

1. **Proprietate BST**: left < root < right
2. **Limite**: Min și max pentru fiecare nod
3. **Inorder**: Produce elemente sortate

## 📝 Exemple Practice

Validează dacă un tree este BST.

## 🔗 Legături

- Concepte anterioare: Probleme de Bază (Day 85)
- Concepte următoare: Symmetric Tree (Day 87)

## 💻 Probleme LeetCode

- [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/)
- [Recover Binary Search Tree](https://leetcode.com/problems/recover-binary-search-tree/)
- [Convert Sorted Array to Binary Search Tree](https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/)


