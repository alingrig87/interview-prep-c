# Day 91 - BST: Introducere și Proprietăți

## 📚 Teorie

### Ce este un BST?

**BST** (Binary Search Tree) este un binary tree cu proprietatea:
- Left subtree < root
- Right subtree > root
- Ambele subtree-uri sunt BST

### Proprietăți

1. **Inorder sortat**: Inorder traversal produce elemente sortate
2. **Căutare eficientă**: O(h) în loc de O(n)
3. **Min/Max**: Min = left cât poți, Max = right cât poți

### Avantaje

- Căutare O(log n) în medie
- Inserare/ștergere O(log n) în medie
- Elemente sortate prin inorder

### Dezavantaje

- O(n) worst case (tree dezechilibrat)
- Necesită balansare pentru performanță optimă

## 🎯 Concepte Cheie

1. **Proprietate BST**: left < root < right
2. **Inorder sortat**: Produce elemente sortate
3. **Eficiență**: O(log n) în medie

## 📝 Exemple Practice

Verifică proprietățile unui BST.

## 🔗 Legături

- Concepte anterioare: Binary Trees (Day 76-90)
- Concepte următoare: Inserare și Ștergere (Day 92)


