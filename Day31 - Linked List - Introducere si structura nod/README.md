# Day 31 - Linked List: Introducere și Structură Nod

## 📚 Teorie

### Ce este o Linked List?

O **Linked List** este o structură de date liniară în care elementele (noduri) sunt stocate în memorie non-contiguă și conectate prin pointeri.

### Analogie: Lanț de Legături

Imaginează-ți un lanț: fiecare verigă este un nod, iar legăturile dintre verigi sunt pointerii.

### Structură Nod

```c
struct Node {
    int data;           // Datele stocate
    struct Node* next;  // Pointer la următorul nod
};
```

### Diferențe față de Array

| Caracteristică | Array | Linked List |
|----------------|-------|-------------|
| Memorie | Contiguă | Non-contiguă |
| Acces | O(1) | O(n) |
| Inserare | O(n) | O(1) (dacă ai pointer) |
| Dimensiune | Fixă | Dinamică |

### Tipuri de Linked Lists

1. **Singly Linked List**: Un singur pointer (next)
2. **Doubly Linked List**: Doi pointeri (prev, next)
3. **Circular Linked List**: Ultimul nod pointează la primul

### Avantaje

- Dimensiune dinamică
- Inserare/ștergere eficientă
- Nu necesită realocare

### Dezavantaje

- Acces O(n)
- Memorie suplimentară pentru pointeri
- Nu permite acces random

## 🎯 Concepte Cheie

1. **Nod**: Unitatea de bază cu date și pointer
2. **Pointer**: Legătură între noduri
3. **Head**: Pointer la primul nod
4. **Null**: Ultimul nod pointează la NULL

## 📝 Exemple Practice

```c
struct Node* head = NULL; // Listă goală
```

## 🔗 Legături

- Concepte anterioare: Arrays (Day 01-30)
- Concepte următoare: Creare și Inserare (Day 32)

## 💻 Probleme LeetCode

- [Linked List Tag](https://leetcode.com/tag/linked-list/)
- [Design Linked List](https://leetcode.com/problems/design-linked-list/)
- [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/)


