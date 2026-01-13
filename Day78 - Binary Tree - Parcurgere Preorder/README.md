# Day 78 - Binary Tree: Parcurgere Preorder

## 📚 Teorie

### Preorder Traversal

**Preorder**: Root → Left → Right

### Algoritm Recursiv

```c
void preorder(struct TreeNode* root) {
    if (root == NULL) return;
    
    printf("%d ", root->data);  // Procesează root
    preorder(root->left);        // Apelează pentru left
    preorder(root->right);       // Apelează pentru right
}
```

### Algoritm Iterativ

```c
void preorderIterative(struct TreeNode* root) {
    if (root == NULL) return;
    
    struct Stack stack;
    initStack(&stack);
    push(&stack, root);
    
    while (!isEmpty(&stack)) {
        struct TreeNode* node = pop(&stack);
        printf("%d ", node->data);
        
        // Push right primul, apoi left (pentru a procesa left primul)
        if (node->right != NULL) push(&stack, node->right);
        if (node->left != NULL) push(&stack, node->left);
    }
}
```

### Exemplu

Tree: `1 -> 2, 3 -> 4, 5`
Preorder: `1 2 4 5 3`

### Aplicații

- Copiere tree
- Serializare
- Prefix expressions

## 🎯 Concepte Cheie

1. **Root primul**: Procesează root înainte de copii
2. **Recursiv**: Natural pentru trees
3. **Stack**: Pentru versiune iterativă

## 📝 Exemple Practice

Parcurge tree-ul în preorder recursiv și iterativ.

## 🔗 Legături

- Concepte anterioare: Creare și Inserare (Day 77)
- Concepte următoare: Parcurgere Inorder (Day 79)

## 💻 Probleme LeetCode

- [Binary Tree Preorder Traversal](https://leetcode.com/problems/binary-tree-preorder-traversal/)
- [Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/)
- [Flatten Binary Tree to Linked List](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/)


