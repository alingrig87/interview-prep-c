# Day 85 - Binary Tree: Probleme de Bază

## 📚 Teorie

### Probleme de Bază cu Binary Trees

Rezolvă probleme fundamentale cu binary trees folosind conceptele învățate.

### Analogie din Viața Reală

Imaginează-ți că **rezolvi probleme practice**:
- Aplici conceptele învățate
- Rezolvi probleme reale
- Optimizezi soluțiile
- Rezultatul: înțelegere profundă

### 1. Count Nodes

Numără nodurile dintr-un binary tree.

```c
int numara_noduri(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }
    
    return 1 + numara_noduri(root->left) + numara_noduri(root->right);
}
```

### 2. Count Leaves

Numără frunzele (noduri fără copii).

```c
int numara_frunze(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }
    
    if (root->left == NULL && root->right == NULL) {
        return 1;  // Este frunză
    }
    
    return numara_frunze(root->left) + numara_frunze(root->right);
}
```

### 3. Sum of All Nodes

Calculează suma tuturor nodurilor.

```c
int suma_noduri(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }
    
    return root->data + 
           suma_noduri(root->left) + 
           suma_noduri(root->right);
}
```

### 4. Maximum Value

Găsește valoarea maximă din tree.

```c
int valoare_maxima(struct TreeNode* root) {
    if (root == NULL) {
        return INT_MIN;
    }
    
    int max = root->data;
    int left_max = valoare_maxima(root->left);
    int right_max = valoare_maxima(root->right);
    
    if (left_max > max) max = left_max;
    if (right_max > max) max = right_max;
    
    return max;
}
```

### 5. Same Tree

Verifică dacă două tree-uri sunt identice.

```c
int same_tree(struct TreeNode* p, struct TreeNode* q) {
    if (p == NULL && q == NULL) {
        return 1;  // Ambele NULL
    }
    
    if (p == NULL || q == NULL) {
        return 0;  // Unul NULL, altul nu
    }
    
    return (p->data == q->data) &&
           same_tree(p->left, q->left) &&
           same_tree(p->right, q->right);
}
```

### Complexitate

- **Toate problemele**: O(n) timp - parcurg toate nodurile
- **Spațiu**: O(h) - stivă de recursivitate

### Exemple din Viața Reală

1. **Count nodes**: Numără elementele
2. **Count leaves**: Numără elementele finale
3. **Sum**: Calculează totalul
4. **Max**: Găsește maximul
5. **Same**: Compară structuri

## 🎯 Concepte Cheie

1. **Recursivitate**: Natural pentru tree-uri
2. **Base case**: NULL check
3. **Divide and conquer**: Rezolvă subarborii
4. **O(n) timp**: Parcurge toate nodurile

## 📝 Exemple Practice

```c
// Găsește numărul de noduri interne (cu cel puțin un copil)
int numara_noduri_interne(struct TreeNode* root) {
    if (root == NULL || (root->left == NULL && root->right == NULL)) {
        return 0;  // NULL sau frunză
    }
    
    return 1 + numara_noduri_interne(root->left) + 
               numara_noduri_interne(root->right);
}
```

## 🔗 Legături

- Concepte anterioare: Binary Tree - Căutare Element (Day 84)
- Concepte următoare: Binary Tree - Validare BST (Day 86)

## 💻 Probleme LeetCode

- [Same Tree](https://leetcode.com/problems/same-tree/)
- [Count Complete Tree Nodes](https://leetcode.com/problems/count-complete-tree-nodes/)
