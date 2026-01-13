# Day 61 - Hash Table: Introducere Concept Hash

## 📚 Teorie

### Ce este un Hash Table?

Un **Hash Table** (tabelă hash) este o structură de date care stochează perechi cheie-valoare și permite acces rapid O(1) în medie.

### Analogie: Catalog de Bibliotecă

Imaginează-ți un catalog de bibliotecă:
- Fiecare carte are un număr (hash)
- Numărul te duce direct la raftul corect
- Acces rapid la informație

### Funcție Hash

O funcție hash transformă o cheie într-un index:
```
hash(key) → index
```

### Proprietăți Funcție Hash

1. **Deterministă**: Aceeași cheie → același hash
2. **Uniformă**: Distribuie uniform cheile
3. **Rapidă**: Calcul O(1)

### Coliziuni

Când două chei au același hash → **coliziune**

### Complexitate

- **Insert**: O(1) mediu, O(n) worst case
- **Search**: O(1) mediu, O(n) worst case
- **Delete**: O(1) mediu, O(n) worst case
- **Spațiu**: O(n)

## 🎯 Concepte Cheie

1. **Hash function**: Transformă cheia în index
2. **Coliziuni**: Două chei cu același hash
3. **O(1) mediu**: Acces rapid în medie

## 📝 Exemple Practice

Implementează o funcție hash simplă.

## 🔗 Legături

- Concepte anterioare: Stack & Queue (Day 41-60)
- Concepte următoare: Funcții Hash (Day 62)

## 💻 Probleme LeetCode

- [Hash Table Tag](https://leetcode.com/tag/hash-table/)
- [Design HashMap](https://leetcode.com/problems/design-hashmap/)
- [Design HashSet](https://leetcode.com/problems/design-hashset/)


