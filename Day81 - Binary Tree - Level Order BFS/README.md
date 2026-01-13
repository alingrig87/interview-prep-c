# Day 81 - Binary Tree: Level Order BFS

## 📚 Teorie

### Level Order Traversal

Parcurge tree-ul nivel cu nivel, de la stânga la dreapta, folosind BFS.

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
        
        if (node->left != NULL) enqueue(&queue, node->left);
        if (node->right != NULL) enqueue(&queue, node->right);
    }
}
```

### Separare pe Nivele

```c
void levelOrderSeparated(struct TreeNode* root) {
    struct Queue queue;
    initQueue(&queue);
    enqueue(&queue, root);
    
    while (!isEmpty(&queue)) {
        int levelSize = queue.size;
        
        for (int i = 0; i < levelSize; i++) {
            struct TreeNode* node = dequeue(&queue);
            printf("%d ", node->data);
            
            if (node->left != NULL) enqueue(&queue, node->left);
            if (node->right != NULL) enqueue(&queue, node->right);
        }
        printf("\n"); // Separare nivel
    }
}
```

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(n) - pentru queue

## 🎯 Concepte Cheie

1. **BFS**: Breadth-First Search
2. **Queue**: Menține ordinea nivel cu nivel
3. **Level by level**: Explorează nivel cu nivel

## 📝 Exemple Practice

Parcurge tree-ul în level order cu separare pe nivele.

## 🔗 Legături

- Concepte anterioare: Postorder (Day 80)
- Concepte următoare: DFS vs BFS (Day 82)

## 💻 Probleme LeetCode

- [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/)
- [Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/)
- [Average of Levels in Binary Tree](https://leetcode.com/problems/average-of-levels-in-binary-tree/)


