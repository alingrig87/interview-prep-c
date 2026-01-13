# Day 38 - Linked List: Two Pointers - Nth from End

## 📚 Teorie

### Problema Nth from End

Găsește al n-lea element de la sfârșitul unei linked list.

### Algoritm Two Pointers

```c
struct Node* nthFromEnd(struct Node* head, int n) {
    struct Node* first = head;
    struct Node* second = head;
    
    // Mută first cu n pași înainte
    for (int i = 0; i < n; i++) {
        if (first == NULL) return NULL;
        first = first->next;
    }
    
    // Mută ambele până first ajunge la sfârșit
    while (first != NULL) {
        first = first->next;
        second = second->next;
    }
    
    return second; // second este al n-lea de la sfârșit
}
```

### De Ce Funcționează?

- **first**: Merge n pași înainte
- **second**: Pornește de la head
- Când first ajunge la sfârșit, second este la n poziții înapoi

### Exemplu

Listă: 1 -> 2 -> 3 -> 4 -> 5, n = 2

- first=1, second=1
- first merge 2 pași: first=3
- first=4, second=2
- first=5, second=3
- first=NULL, second=4 → **Al 2-lea de la sfârșit**

### Complexitate

- **Timp**: O(n) - o singură trecere
- **Spațiu**: O(1)

## 🎯 Concepte Cheie

1. **Doi pointeri**: Unul n pași înainte
2. **Sincronizare**: Se mișcă împreună
3. **Eficiență**: O(n) în loc de două treceri

## 📝 Exemple Practice

Găsește al n-lea element de la sfârșit folosind two pointers.

## 🔗 Legături

- Concepte anterioare: Detectare Ciclu (Day 37)
- Concepte următoare: Merge Sorted Lists (Day 39)


