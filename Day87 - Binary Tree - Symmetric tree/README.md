# Day 87 - Binary Tree: Symmetric Tree

## 📚 Teorie

### Symmetric Tree

Un tree este **symmetric** dacă este oglindit față de centru (left = right inversat).

### Analogie din Viața Reală

Imaginează-ți un **oglinzi**:
- Partea stângă este oglindirea părții drepte
- Totul este simetric față de centru
- Rezultatul: structură frumoasă și echilibrată

### Algoritm Recursiv

```c
int este_simetric_helper(struct TreeNode* left, struct TreeNode* right) {
    if (left == NULL && right == NULL) {
        return 1;  // Ambele NULL
    }
    
    if (left == NULL || right == NULL) {
        return 0;  // Unul NULL, altul nu
    }
    
    return (left->data == right->data) &&
           este_simetric_helper(left->left, right->right) &&
           este_simetric_helper(left->right, right->left);
}

int este_simetric(struct TreeNode* root) {
    if (root == NULL) {
        return 1;
    }
    
    return este_simetric_helper(root->left, root->right);
}
```

### Algoritm Iterativ (BFS)

```c
int este_simetric_BFS(struct TreeNode* root) {
    if (root == NULL) {
        return 1;
    }
    
    struct TreeNode* queue[1000];
    int front = 0, rear = -1;
    
    rear++;
    queue[rear] = root->left;
    rear++;
    queue[rear] = root->right;
    
    while (front <= rear) {
        struct TreeNode* left = queue[front];
        front++;
        struct TreeNode* right = queue[front];
        front++;
        
        if (left == NULL && right == NULL) {
            continue;
        }
        
        if (left == NULL || right == NULL) {
            return 0;
        }
        
        if (left->data != right->data) {
            return 0;
        }
        
        // Adaugă în ordine simetrică
        rear++;
        queue[rear] = left->left;
        rear++;
        queue[rear] = right->right;
        rear++;
        queue[rear] = left->right;
        rear++;
        queue[rear] = right->left;
    }
    
    return 1;
}
```

### Complexitate

- **Timp**: O(n) - parcurge toate nodurile
- **Spațiu Recursiv**: O(h)
- **Spațiu BFS**: O(n)

### Exemple din Viața Reală

1. **Simetrie**: Verifică dacă structura este simetrică
2. **Oglindire**: Găsește structuri oglindite
3. **Echilibru**: Verifică echilibrul structurii

## 🎯 Concepte Cheie

1. **Comparare simetrică**: Left cu right inversat
2. **Recursivitate**: Verifică subarborii simetric
3. **O(n) timp**: Parcurge toate nodurile
4. **Elegant**: Soluție simplă și frumoasă

## 📝 Exemple Practice

```c
// Găsește toate nodurile care încalcă simetria
void noduri_asimetrice(struct TreeNode* left, struct TreeNode* right, 
                       int rezultat[], int* count) {
    if (left == NULL && right == NULL) {
        return;
    }
    
    if (left == NULL || right == NULL || left->data != right->data) {
        if (left != NULL) rezultat[(*count)++] = left->data;
        if (right != NULL) rezultat[(*count)++] = right->data;
    }
    
    noduri_asimetrice(left->left, right->right, rezultat, count);
    noduri_asimetrice(left->right, right->left, rezultat, count);
}
```

## 🔗 Legături

- Concepte anterioare: Binary Tree - Validare BST (Day 86)
- Concepte următoare: Binary Tree - Balanced Tree (Day 88)

## 💻 Probleme LeetCode

- [Symmetric Tree](https://leetcode.com/problems/symmetric-tree/)
