# Day 44 - Stack: Validare Paranteze

## 📚 Teorie

### Problema Validare Paranteze

Verifică dacă un string de paranteze este valid (bine formatat).

### Algoritm cu Stack

```c
int isValid(char* s) {
    struct Stack stack;
    initStack(&stack);
    
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            push(&stack, s[i]);
        } else {
            if (isEmpty(&stack)) return 0;
            
            char top = pop(&stack);
            if ((s[i] == ')' && top != '(') ||
                (s[i] == ']' && top != '[') ||
                (s[i] == '}' && top != '{')) {
                return 0;
            }
        }
    }
    
    return isEmpty(&stack);
}
```

### De Ce Funcționează?

- Parantezele deschise se pun pe stack
- Parantezele închise trebuie să se potrivească cu ultima deschisă
- Stack-ul trebuie să fie gol la sfârșit

### Exemplu

String: "()[]{}"
- '(' → push
- ')' → pop, match → OK
- '[' → push
- ']' → pop, match → OK
- '{' → push
- '}' → pop, match → OK
- Stack gol → **Valid!**

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(n)

## 🎯 Concepte Cheie

1. **Stack pentru matching**: Ultima deschisă = prima închisă
2. **Verificare**: Parantezele trebuie să se potrivească
3. **Stack gol**: Toate parantezele trebuie închise

## 📝 Exemple Practice

Validează diferite combinații de paranteze.

## 🔗 Legături

- Concepte anterioare: Stack Linked List (Day 43)
- Concepte următoare: Evaluare Expresii (Day 45)

## 💻 Probleme LeetCode

- [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/)
- [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/)
- [Remove Invalid Parentheses](https://leetcode.com/problems/remove-invalid-parentheses/)
- [Longest Valid Parentheses](https://leetcode.com/problems/longest-valid-parentheses/)


