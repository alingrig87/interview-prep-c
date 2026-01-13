# Day 98 - BST: Kth Smallest/Largest

## 📚 Teorie

### Kth Smallest și Largest în BST

Găsește al k-lea cel mai mic/mare element dintr-un BST.

### Analogie din Viața Reală

Imaginează-ți că **găsești al k-lea cuvânt din dicționar**:
- Al 5-lea cel mai mic cuvânt
- Al 3-lea cel mai mare cuvânt
- Rezultatul: elementul de la poziția k

### Kth Smallest (Inorder)

```c
int kth_smallest_BST(struct BSTNode* root, int k, int* count) {
    if (root == NULL) {
        return -1;
    }
    
    // Caută în subarborele stâng
    int left = kth_smallest_BST(root->left, k, count);
    if (left != -1) {
        return left;
    }
    
    // Incrementează contorul
    (*count)++;
    
    // Dacă este al k-lea, returnează-l
    if (*count == k) {
        return root->data;
    }
    
    // Caută în subarborele drept
    return kth_smallest_BST(root->right, k, count);
}
```

### Kth Largest (Reverse Inorder)

```c
int kth_largest_BST(struct BSTNode* root, int k, int* count) {
    if (root == NULL) {
        return -1;
    }
    
    // Caută în subarborele drept (reverse inorder)
    int right = kth_largest_BST(root->right, k, count);
    if (right != -1) {
        return right;
    }
    
    // Incrementează contorul
    (*count)++;
    
    // Dacă este al k-lea, returnează-l
    if (*count == k) {
        return root->data;
    }
    
    // Caută în subarborele stâng
    return kth_largest_BST(root->left, k, count);
}
```

### Iterativ cu Stack

```c
int kth_smallest_BST_iterativ(struct BSTNode* root, int k) {
    struct BSTNode* stack[1000];
    int top = -1;
    struct BSTNode* current = root;
    int count = 0;
    
    while (current != NULL || top >= 0) {
        while (current != NULL) {
            top++;
            stack[top] = current;
            current = current->left;
        }
        
        current = stack[top];
        top--;
        
        count++;
        if (count == k) {
            return current->data;
        }
        
        current = current->right;
    }
    
    return -1;
}
```

### Complexitate

- **Timp**: O(h + k)
  - Best case: O(log n + k)
  - Worst case: O(n)
- **Spațiu**: O(h)

### Exemple din Viața Reală

1. **Kth smallest**: Al k-lea element sortat
2. **Kth largest**: Al k-lea element invers sortat
3. **Statistici**: Median, percentile

## 🎯 Concepte Cheie

1. **Inorder**: Pentru kth smallest
2. **Reverse inorder**: Pentru kth largest
3. **Contor**: Ține evidența poziției
4. **O(h + k)**: Eficient

## 📝 Exemple Practice

```c
// Găsește medianul (k = n/2)
int median_BST(struct BSTNode* root, int n) {
    int count = 0;
    return kth_smallest_BST(root, (n + 1) / 2, &count);
}
```

## 🔗 Legături

- Concepte anterioare: BST - Range Queries (Day 97)
- Concepte următoare: BST - Probleme Practice (Day 99)

## 💻 Probleme LeetCode

- [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/)

