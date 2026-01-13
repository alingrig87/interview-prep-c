# Day 56 - Queue: BFS Level Order Traversal

## 📚 Teorie

### Level Order Traversal

Parcurge un binary tree nivel cu nivel, de la stânga la dreapta.

### Algoritm cu Queue

```c
void levelOrder(struct TreeNode* root) {
    if (root == NULL) return;
    
    struct Queue queue;
    initQueue(&queue);
    enqueue(&queue, root);
    
    while (!isEmpty(&queue)) {
        struct TreeNode* node = dequeue(&queue);
        printf("%d ", node->data);
        
        if (node->left != NULL) {
            enqueue(&queue, node->left);
        }
        if (node->right != NULL) {
            enqueue(&queue, node->right);
        }
    }
}
```

### Separare pe Nivele

```c
void levelOrderSeparated(struct TreeNode* root) {
    // Similar, dar separă nivelele cu marker sau numără elementele
}
```

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(n) - pentru queue

## 🎯 Concepte Cheie

1. **Queue pentru BFS**: Menține ordinea nivel cu nivel
2. **Level by level**: Explorează nivel cu nivel
3. **Separare**: Poate separa nivelele

## 📝 Exemple Practice

Parcurge un binary tree în level order.

## 🔗 Legături

- Concepte anterioare: BFS Introducere (Day 55)
- Concepte următoare: Sliding Window cu Queue (Day 57)


