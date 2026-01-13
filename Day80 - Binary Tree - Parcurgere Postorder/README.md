# Day 80 - Binary Tree: Parcurgere Postorder

## 📚 Teorie

### Parcurgere Postorder

**Postorder** (Left-Right-Root): Vizitează subarborele stâng, apoi subarborele drept, apoi root-ul.

### Analogie din Viața Reală

Imaginează-ți că **calculezi costurile unui proiect**:
- Calculezi costul subproiectului din stânga
- Calculezi costul subproiectului din dreapta
- Apoi aduni costurile pentru proiectul principal
- Rezultatul: calcul de jos în sus

### Algoritm Recursiv

```c
void postorder_recursiv(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }
    
    // Procesează subarborele stâng
    postorder_recursiv(root->left);
    
    // Procesează subarborele drept
    postorder_recursiv(root->right);
    
    // Procesează root
    printf("%d ", root->data);
}
```

### Algoritm Iterativ (cu Două Stack-uri)

```c
void postorder_iterativ(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }
    
    struct TreeNode* stack1[1000];
    struct TreeNode* stack2[1000];
    int top1 = -1, top2 = -1;
    
    top1++;
    stack1[top1] = root;
    
    while (top1 >= 0) {
        struct TreeNode* current = stack1[top1];
        top1--;
        
        top2++;
        stack2[top2] = current;
        
        if (current->left != NULL) {
            top1++;
            stack1[top1] = current->left;
        }
        
        if (current->right != NULL) {
            top1++;
            stack1[top1] = current->right;
        }
    }
    
    // Afișează din stack2
    while (top2 >= 0) {
        printf("%d ", stack2[top2]->data);
        top2--;
    }
}
```

### Cum Funcționează

```
Tree:
    1
   / \
  2   3
 / \
4   5

Postorder: 4 -> 5 -> 2 -> 3 -> 1
```

### Complexitate

- **Timp**: O(n)
- **Spațiu Recursiv**: O(h)
- **Spațiu Iterativ**: O(n) - două stack-uri

### Exemple din Viața Reală

1. **Ștergere arbore**: Șterge copiii înainte de părinte
2. **Evaluare expresii**: Evaluează expresii postfix
3. **Calcul bottom-up**: Calculează de jos în sus

## 🎯 Concepte Cheie

1. **Left-Right-Root**: Ordinea de vizitare
2. **Bottom-up**: Procesare de jos în sus
3. **Două stack-uri**: Pentru iterativ
4. **O(n) timp**: Parcurge toate nodurile

## 📝 Exemple Practice

```c
// Șterge întregul arbore
void sterge_arbore_postorder(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }
    
    sterge_arbore_postorder(root->left);
    sterge_arbore_postorder(root->right);
    free(root);
}
```

## 🔗 Legături

- Concepte anterioare: Binary Tree - Parcurgere Inorder (Day 79)
- Concepte următoare: Binary Tree - Level Order BFS (Day 81)

## 💻 Probleme LeetCode

- [Binary Tree Postorder Traversal](https://leetcode.com/problems/binary-tree-postorder-traversal/)
