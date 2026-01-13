# Day 76 - Binary Tree: Introducere Structură

## 📚 Teorie

### Ce este un Binary Tree?

Un **Binary Tree** este o structură de date arborescentă în care fiecare nod are maximum 2 copii (left și right).

### Structură Nod

```c
struct TreeNode {
    int data;
    struct TreeNode* left;
    struct TreeNode* right;
};
```

### Terminologie

- **Root**: Nodul de la vârf
- **Leaf**: Nod fără copii
- **Internal Node**: Nod cu cel puțin un copil
- **Parent**: Nodul părinte
- **Child**: Nodul copil
- **Sibling**: Noduri cu același părinte
- **Depth**: Distanța de la root
- **Height**: Distanța de la nod la cea mai îndepărtată frunză

### Tipuri de Binary Trees

1. **Full Binary Tree**: Fiecare nod are 0 sau 2 copii
2. **Complete Binary Tree**: Toate nivelele pline, exceptând poate ultimul
3. **Perfect Binary Tree**: Toate nivelele pline
4. **Balanced Binary Tree**: Diferența de înălțime între subarbori ≤ 1

### Proprietăți

- Maximum noduri la nivel k: 2^k
- Maximum noduri în tree de înălțime h: 2^(h+1) - 1
- Minimum înălțime pentru n noduri: ⌈log₂(n+1)⌉ - 1

## 🎯 Concepte Cheie

1. **Nod**: Unitatea de bază
2. **Left & Right**: Doi copii
3. **Recursivitate**: Structură recursivă naturală

## 📝 Exemple Practice

Creează și manipulează binary trees.

## 🔗 Legături

- Concepte anterioare: Sets (Day 71-75)
- Concepte următoare: Creare și Inserare (Day 77)

## 💻 Probleme LeetCode

- [Binary Tree Tag](https://leetcode.com/tag/binary-tree/)
- [Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/)
- [Same Tree](https://leetcode.com/problems/same-tree/)


