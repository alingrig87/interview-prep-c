# Day 95 - BST: Min și Max

## 📚 Teorie

### Găsire Min și Max în BST

Găsește elementul minim și maxim într-un BST.

### Analogie din Viața Reală

Imaginează-ți că **găsești primul și ultimul cuvânt din dicționar**:
- Primul cuvânt este cel mai mic (A)
- Ultimul cuvânt este cel mai mare (Z)
- Rezultatul: limitele structurii

### Găsire Minim

```c
struct BSTNode* minim_BST(struct BSTNode* root) {
    if (root == NULL) {
        return NULL;
    }
    
    // Minimul este cel mai din stânga nod
    while (root->left != NULL) {
        root = root->left;
    }
    
    return root;
}
```

### Găsire Maxim

```c
struct BSTNode* maxim_BST(struct BSTNode* root) {
    if (root == NULL) {
        return NULL;
    }
    
    // Maximul este cel mai din dreapta nod
    while (root->right != NULL) {
        root = root->right;
    }
    
    return root;
}
```

### Recursiv

```c
struct BSTNode* minim_BST_recursiv(struct BSTNode* root) {
    if (root == NULL || root->left == NULL) {
        return root;
    }
    
    return minim_BST_recursiv(root->left);
}

struct BSTNode* maxim_BST_recursiv(struct BSTNode* root) {
    if (root == NULL || root->right == NULL) {
        return root;
    }
    
    return maxim_BST_recursiv(root->right);
}
```

### Complexitate

- **Timp**: O(h)
  - Best case: O(log n)
  - Worst case: O(n)
- **Spațiu Iterativ**: O(1)
- **Spațiu Recursiv**: O(h)

### Exemple din Viața Reală

1. **Minim**: Primul element sortat
2. **Maxim**: Ultimul element sortat
3. **Limite**: Găsește limitele structurii

## 🎯 Concepte Cheie

1. **Minim**: Cel mai din stânga nod
2. **Maxim**: Cel mai din dreapta nod
3. **O(h) timp**: Depinde de înălțime
4. **Iterativ eficient**: O(1) spațiu

## 📝 Exemple Practice

```c
// Găsește valoarea minimă
int valoare_minima_BST(struct BSTNode* root) {
    struct BSTNode* min = minim_BST(root);
    return min != NULL ? min->data : INT_MIN;
}

// Găsește valoarea maximă
int valoare_maxima_BST(struct BSTNode* root) {
    struct BSTNode* max = maxim_BST(root);
    return max != NULL ? max->data : INT_MAX;
}
```

## 🔗 Legături

- Concepte anterioare: BST - Ștergere (Day 94)
- Concepte următoare: BST - Inorder Successor și Predecessor (Day 96)

## 💻 Probleme LeetCode

- [Minimum Absolute Difference in BST](https://leetcode.com/problems/minimum-absolute-difference-in-bst/)

