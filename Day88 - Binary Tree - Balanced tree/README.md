# Day 88 - Binary Tree: Balanced Tree

## 📚 Teorie

### Balanced Binary Tree

Un tree este **balanced** dacă diferența de înălțime între subarborii stâng și drept este ≤ 1 pentru fiecare nod.

### Analogie din Viața Reală

Imaginează-ți un **copac echilibrat**:
- Rămâne vertical, nu se înclină prea mult
- Ambele părți sunt echilibrate
- Rezultatul: structură stabilă și echilibrată

### Algoritm Optimizat

```c
int inaltime_balanced(struct TreeNode* root, int* este_balanced) {
    if (root == NULL) {
        return 0;
    }
    
    int inaltime_stanga = inaltime_balanced(root->left, este_balanced);
    int inaltime_dreapta = inaltime_balanced(root->right, este_balanced);
    
    // Verifică dacă este balanced
    if (abs(inaltime_stanga - inaltime_dreapta) > 1) {
        *este_balanced = 0;
    }
    
    return 1 + (inaltime_stanga > inaltime_dreapta ? 
                inaltime_stanga : inaltime_dreapta);
}

int este_balanced(struct TreeNode* root) {
    int este_balanced = 1;
    inaltime_balanced(root, &este_balanced);
    return este_balanced;
}
```

### Algoritm Simplu (Ineficient)

```c
int inaltime(struct TreeNode* root) {
    if (root == NULL) return 0;
    return 1 + (inaltime(root->left) > inaltime(root->right) ? 
                inaltime(root->left) : inaltime(root->right));
}

int este_balanced_simplu(struct TreeNode* root) {
    if (root == NULL) {
        return 1;
    }
    
    int diff = abs(inaltime(root->left) - inaltime(root->right));
    
    return (diff <= 1) &&
           este_balanced_simplu(root->left) &&
           este_balanced_simplu(root->right);
}
```

### Complexitate

- **Optimizat**: O(n) timp, O(h) spațiu
- **Simplu**: O(n²) timp - recalculează înălțimile

### Exemple din Viața Reală

1. **Echilibru**: Verifică stabilitatea structurii
2. **Optimizare**: Tree-uri balanced sunt mai eficiente
3. **AVL trees**: Baza pentru AVL trees

## 🎯 Concepte Cheie

1. **Diferență înălțimi**: ≤ 1 pentru balanced
2. **Optimizare**: Calculează înălțimea o singură dată
3. **Recursivitate**: Verifică toți nodurile
4. **O(n) optimizat**: Eficient

## 📝 Exemple Practice

```c
// Găsește toate nodurile care cauzează dezechilibru
void noduri_dezechilibrate(struct TreeNode* root, int* max_dezechilibru) {
    if (root == NULL) {
        return;
    }
    
    int inaltime_stanga = inaltime(root->left);
    int inaltime_dreapta = inaltime(root->right);
    int dezechilibru = abs(inaltime_stanga - inaltime_dreapta);
    
    if (dezechilibru > *max_dezechilibru) {
        *max_dezechilibru = dezechilibru;
    }
    
    noduri_dezechilibrate(root->left, max_dezechilibru);
    noduri_dezechilibrate(root->right, max_dezechilibru);
}
```

## 🔗 Legături

- Concepte anterioare: Binary Tree - Symmetric Tree (Day 87)
- Concepte următoare: Binary Tree - Diametru (Day 89)

## 💻 Probleme LeetCode

- [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree/)
