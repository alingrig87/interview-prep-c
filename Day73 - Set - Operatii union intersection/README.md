# Day 73 - Set: Operații Union Intersection

## 📚 Teorie

### Union (Uniune)

Combină două set-uri, eliminând duplicatele.

```c
struct Set* unionSets(struct Set* set1, struct Set* set2) {
    struct Set* result = createSet();
    
    // Adaugă toate elementele din set1
    // Adaugă toate elementele din set2 (set elimină duplicatele)
}
```

### Intersection (Intersecție)

Găsește elementele comune din două set-uri.

```c
struct Set* intersection(struct Set* set1, struct Set* set2) {
    struct Set* result = createSet();
    
    // Pentru fiecare element din set1, verifică dacă este în set2
    // Dacă da, adaugă în result
}
```

### Difference (Diferență)

Elementele din set1 care nu sunt în set2.

```c
struct Set* difference(struct Set* set1, struct Set* set2) {
    struct Set* result = createSet();
    
    // Pentru fiecare element din set1, verifică dacă NU este în set2
    // Dacă nu, adaugă în result
}
```

### Symmetric Difference

Elemente care sunt în set1 sau set2, dar nu în ambele.

### Complexitate

- **Union**: O(n + m)
- **Intersection**: O(min(n, m))
- **Difference**: O(n)

## 🎯 Concepte Cheie

1. **Union**: Combină set-uri
2. **Intersection**: Elemente comune
3. **Difference**: Elemente unice

## 📝 Exemple Practice

Implementează operațiile de set.

## 🔗 Legături

- Concepte anterioare: Implementare Hash Table (Day 72)
- Concepte următoare: Duplicate Detection (Day 74)


