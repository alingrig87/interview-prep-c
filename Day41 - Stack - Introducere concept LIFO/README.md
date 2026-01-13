# Day 41 - Stack: Introducere Concept LIFO

## 📚 Teorie

### Ce este un Stack?

Un **Stack** (stivă) este o structură de date liniară care urmează principiul **LIFO** (Last In, First Out) - ultimul element introdus este primul eliminat.

### Analogie din Viața Reală

Imaginează-ți o **stivă de farfurii**:
- Pui farfuriile una peste alta
- Ultima farfurie pusă este prima pe care o iei
- Nu poți lua o farfurie din mijloc fără să muți cele de deasupra
- Rezultatul: acces doar la elementul de sus

### Operații Principale

1. **Push**: Adaugă un element în vârful stivei
2. **Pop**: Elimină și returnează elementul din vârful stivei
3. **Peek/Top**: Returnează elementul din vârful stivei fără să-l elimine
4. **isEmpty**: Verifică dacă stiva este goală
5. **Size**: Returnează numărul de elemente

### Caracteristici

- **LIFO**: Last In, First Out
- **Acces limitat**: Doar la elementul de sus
- **Operații O(1)**: Push, pop, peek sunt constante
- **Dimensiune**: Poate fi fixă sau dinamică

### Exemple din Viața Reală

1. **Stivă de farfurii**: Ultima pusă, prima luată
2. **Undo/Redo**: Ultima acțiune este prima anulată
3. **Call stack**: Funcțiile sunt apelate și returnate în ordine LIFO
4. **Paranteze**: Validarea parantezelor folosește stack
5. **Browser history**: Butonul "Back" folosește un stack

### Avantaje

- ✅ Operații rapide O(1)
- ✅ Simplu de implementat
- ✅ Eficient pentru multe probleme
- ✅ Natural pentru backtracking

### Dezavantaje

- ❌ Acces limitat (doar top)
- ❌ Nu poți accesa elemente din mijloc
- ❌ Dimensiune limitată (dacă e fixă)

### Când să Folosești Stack

✅ **Folosește când**:
- Ai nevoie de LIFO
- Validare paranteze
- Evaluare expresii
- Backtracking
- Undo/Redo

## 🎯 Concepte Cheie

1. **LIFO**: Ultimul introdus, primul eliminat
2. **Top**: Elementul accesibil
3. **Push/Pop**: Operații principale
4. **O(1)**: Operațiile sunt constante

## 📝 Exemple Practice

```c
// Exemplu simplu de utilizare
// Push: Adaugă element
// Pop: Elimină element
// Peek: Vezi elementul de sus
```

## 🔗 Legături

- Concepte anterioare: Linked List - Probleme Complexe (Day 40)
- Concepte următoare: Stack - Implementare cu Array (Day 42)

## 💻 Probleme LeetCode

- [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/)
- [Min Stack](https://leetcode.com/problems/min-stack/)
- [Implement Stack using Queues](https://leetcode.com/problems/implement-stack-using-queues/)
