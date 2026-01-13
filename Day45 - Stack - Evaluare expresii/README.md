# Day 45 - Stack: Evaluare Expresii

## 📚 Teorie

### Evaluare Expresii

Evaluează expresii matematice folosind stack.

### Notații

1. **Infix**: `3 + 4 * 2` (forma obișnuită)
2. **Postfix**: `3 4 2 * +` (Reverse Polish Notation)
3. **Prefix**: `+ 3 * 4 2` (Polish Notation)

### Evaluare Postfix

```c
int evaluatePostfix(char* expr) {
    struct Stack stack;
    initStack(&stack);
    
    for (int i = 0; expr[i] != '\0'; i++) {
        if (isdigit(expr[i])) {
            push(&stack, expr[i] - '0');
        } else {
            int b = pop(&stack);
            int a = pop(&stack);
            
            switch(expr[i]) {
                case '+': push(&stack, a + b); break;
                case '-': push(&stack, a - b); break;
                case '*': push(&stack, a * b); break;
                case '/': push(&stack, a / b); break;
            }
        }
    }
    
    return pop(&stack);
}
```

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(n)

## 🎯 Concepte Cheie

1. **Postfix**: Ușor de evaluat cu stack
2. **Operanzi**: Se pun pe stack
3. **Operatori**: Aplică operația pe ultimii doi operanzi

## 📝 Exemple Practice

Evaluează expresii în notație postfix.

## 🔗 Legături

- Concepte anterioare: Validare Paranteze (Day 44)
- Concepte următoare: Next Greater Element (Day 46)


