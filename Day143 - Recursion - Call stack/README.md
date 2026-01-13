# Day 143 - Recursion: Call Stack

## 📚 Teorie

### Call Stack în Recursiune

**Call Stack** este o structură de date care ține evidența apelurilor de funcții, inclusiv apelurile recursive.

### Analogie din Viața Reală

Imaginează-ți o **stivă de farfurii**:
- Când adaugi o farfurie, o pui deasupra
- Când elimini, o iei de deasupra
- Rezultatul: LIFO (Last In First Out)

### Cum Funcționează

1. **Push**: Când o funcție este apelată, este adăugată pe stack
2. **Pop**: Când funcția se termină, este eliminată din stack
3. **Top**: Funcția curentă este mereu pe top

### Exemplu: Factorial

```c
int factorial(int n) {
    printf("Calling factorial(%d)\n", n);
    
    if (n <= 1) {
        printf("Returning 1 from factorial(%d)\n", n);
        return 1;
    }
    
    int result = n * factorial(n - 1);
    printf("Returning %d from factorial(%d)\n", result, n);
    return result;
}

// Apel: factorial(3)
// Stack evolution:
// factorial(3) -> factorial(2) -> factorial(1)
// factorial(1) returns 1
// factorial(2) returns 2 * 1 = 2
// factorial(3) returns 3 * 2 = 6
```

### Visualizare Call Stack

```
factorial(3)
  └─ factorial(2)
      └─ factorial(1)
          └─ return 1
      └─ return 2
  └─ return 6
```

### Stack Overflow

```c
void infinite_recursion(int n) {
    printf("%d\n", n);
    infinite_recursion(n + 1);  // Fără base case!
    // Va cauza stack overflow
}
```

### Complexitate

- **Spațiu**: O(n) pentru call stack
- **Timp**: Depinde de problema
- **Stack overflow**: Când stack-ul devine prea mare

### Exemple din Viața Reală

1. **Call stack**: Evidența apelurilor
2. **Stack overflow**: Eroare când stack-ul e prea mare
3. **Debugging**: Ușor de urmărit cu call stack

## 🎯 Concepte Cheie

1. **LIFO**: Last In First Out
2. **Push/Pop**: Adaugă/elimină apeluri
3. **O(n) spațiu**: Pentru recursiune liniară
4. **Stack overflow**: Eroare comună

## 📝 Exemple Practice

```c
// Afișează call stack depth
void afiseaza_depth(int depth) {
    for (int i = 0; i < depth; i++) {
        printf("  ");
    }
    printf("Depth: %d\n", depth);
}

void recursive_with_depth(int n, int depth) {
    afiseaza_depth(depth);
    
    if (n <= 0) {
        return;
    }
    
    recursive_with_depth(n - 1, depth + 1);
}
```

## 🔗 Legături

- Concepte anterioare: Recursion - Factorial și Fibonacci (Day 142)
- Concepte următoare: Recursion - Base Case și Recursive Case (Day 144)

## 💻 Probleme LeetCode

- [Understanding Call Stack](https://leetcode.com/tag/recursion/)
