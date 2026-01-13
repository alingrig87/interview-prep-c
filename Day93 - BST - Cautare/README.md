# Day 93 - BST: Căutare

## 📚 Teorie

### Căutare în BST

Caută un element în BST folosind proprietatea de sortare.

### Analogie din Viața Reală

Imaginează-ți că **cauți un cuvânt în dicționar**:
- Știi că este sortat
- Poți sări peste secțiuni
- Căutarea este rapidă
- Rezultatul: găsire eficientă O(log n)

### Algoritm Recursiv

```c
struct BSTNode* cautare_BST_recursiv(struct BSTNode* root, int target) {
    if (root == NULL || root->data == target) {
        return root;
    }
    
    if (target < root->data) {
        return cautare_BST_recursiv(root->left, target);
    } else {
        return cautare_BST_recursiv(root->right, target);
    }
}
```

### Algoritm Iterativ

```c
struct BSTNode* cautare_BST_iterativ(struct BSTNode* root, int target) {
    struct BSTNode* current = root;
    
    while (current != NULL) {
        if (current->data == target) {
            return current;  // Găsit
        } else if (target < current->data) {
            current = current->left;
        } else {
            current = current->right;
        }
    }
    
    return NULL;  // Nu s-a găsit
}
```

### Complexitate

- **Timp**: O(h)
  - Best case: O(log n) - tree balanced
  - Worst case: O(n) - tree dezechilibrat
- **Spațiu Recursiv**: O(h)
- **Spațiu Iterativ**: O(1)

### Exemple din Viața Reală

1. **Căutare cuvânt**: Găsești rapid în dicționar
2. **Căutare contact**: Găsești în agendă
3. **Căutare element**: Găsești în structură sortată

## 🎯 Concepte Cheie

1. **Folosește sortarea**: Compară și merge în direcția corectă
2. **O(log n) best case**: Eficient pentru tree-uri balanced
3. **Iterativ eficient**: O(1) spațiu extra
4. **Early return**: Oprește când găsește

## 📝 Exemple Practice

```c
// Verifică dacă un element există
int exista_BST(struct BSTNode* root, int target) {
    return cautare_BST_iterativ(root, target) != NULL;
}
```

## 🔗 Legături

- Concepte anterioare: BST - Inserare (Day 92)
- Concepte următoare: BST - Ștergere (Day 94)

## 💻 Probleme LeetCode

- [Search in a Binary Search Tree](https://leetcode.com/problems/search-in-a-binary-search-tree/)

