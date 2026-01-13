# Day 80 - Binary Tree: Parcurgere Postorder

## 📚 Teorie

### Postorder Traversal

**Postorder**: Left → Right → Root

### Algoritm Recursiv

```c
void postorder(struct TreeNode* root) {
    if (root == NULL) return;
    
    postorder(root->left);       // Apelează pentru left
    postorder(root->right);      // Apelează pentru right
    printf("%d ", root->data);   // Procesează root
}
```

### Algoritm Iterativ

```c
void postorderIterative(struct TreeNode* root) {
    if (root == NULL) return;
    
    struct Stack stack1, stack2;
    initStack(&stack1);
    initStack(&stack2);
    
    push(&stack1, root);
    
    while (!isEmpty(&stack1)) {
        struct TreeNode* node = pop(&stack1);
        push(&stack2, node);
        
        if (node->left != NULL) push(&stack1, node->left);
        if (node->right != NULL) push(&stack1, node->right);
    }
    
    // Afișează stack2 (ordine inversă)
    while (!isEmpty(&stack2)) {
        printf("%d ", pop(&stack2)->data);
    }
}
```

### Exemplu

Tree: `1 -> 2, 3 -> 4, 5`
Postorder: `4 5 2 3 1`

### Aplicații

- Eliberare memorie
- Evaluare expresii (postfix)
- Delete tree

## 🎯 Concepte Cheie

1. **Root ultimul**: Procesează root după copii
2. **Eliberare**: Ideal pentru delete
3. **Două stack-uri**: Pentru versiune iterativă

## 📝 Exemple Practice

Parcurge tree-ul în postorder recursiv și iterativ.

## 🔗 Legături

- Concepte anterioare: Inorder (Day 79)
- Concepte următoare: Level Order BFS (Day 81)


