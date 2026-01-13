# Day 79 - Binary Tree: Parcurgere Inorder

## 📚 Teorie

### Inorder Traversal

**Inorder**: Left → Root → Right

### Algoritm Recursiv

```c
void inorder(struct TreeNode* root) {
    if (root == NULL) return;
    
    inorder(root->left);         // Apelează pentru left
    printf("%d ", root->data);  // Procesează root
    inorder(root->right);       // Apelează pentru right
}
```

### Algoritm Iterativ

```c
void inorderIterative(struct TreeNode* root) {
    struct Stack stack;
    initStack(&stack);
    struct TreeNode* current = root;
    
    while (current != NULL || !isEmpty(&stack)) {
        // Mergi la stânga cât poți
        while (current != NULL) {
            push(&stack, current);
            current = current->left;
        }
        
        // Pop și procesează
        current = pop(&stack);
        printf("%d ", current->data);
        
        // Mergi la dreapta
        current = current->right;
    }
}
```

### Exemplu

Tree: `1 -> 2, 3 -> 4, 5`
Inorder: `4 2 5 1 3`

### Aplicații

- BST: Produce elemente sortate
- Expression trees: Infix notation
- Validare BST

## 🎯 Concepte Cheie

1. **Root la mijloc**: Procesează root între copii
2. **BST sortat**: În BST, inorder produce elemente sortate
3. **Stack**: Pentru versiune iterativă

## 📝 Exemple Practice

Parcurge tree-ul în inorder recursiv și iterativ.

## 🔗 Legături

- Concepte anterioare: Preorder (Day 78)
- Concepte următoare: Postorder (Day 80)

## 💻 Probleme LeetCode

- [Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal/)
- [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/)
- [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/)


