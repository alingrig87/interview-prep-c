# Day 39 - Linked List: Merge Two Sorted Lists

## 📚 Teorie

### Problema Merge Two Sorted Lists

Combină două liste sortate într-una singură sortată.

### Algoritm

```c
struct Node* mergeSorted(struct Node* list1, struct Node* list2) {
    struct Node dummy;
    struct Node* tail = &dummy;
    dummy.next = NULL;
    
    while (list1 != NULL && list2 != NULL) {
        if (list1->data <= list2->data) {
            tail->next = list1;
            list1 = list1->next;
        } else {
            tail->next = list2;
            list2 = list2->next;
        }
        tail = tail->next;
    }
    
    // Adaugă restul
    tail->next = (list1 != NULL) ? list1 : list2;
    
    return dummy.next;
}
```

### Exemplu Pas cu Pas

List1: 1 -> 3 -> 5
List2: 2 -> 4 -> 6

- Compară 1 și 2 → adaugă 1
- Compară 3 și 2 → adaugă 2
- Compară 3 și 4 → adaugă 3
- ...

Rezultat: 1 -> 2 -> 3 -> 4 -> 5 -> 6

### Complexitate

- **Timp**: O(n + m) - unde n, m sunt lungimile
- **Spațiu**: O(1) - doar pointeri

## 🎯 Concepte Cheie

1. **Comparare**: Compară elementele din ambele liste
2. **Dummy node**: Simplifică logica
3. **Adăugare rest**: Adaugă elementele rămase

## 📝 Exemple Practice

Combină două liste sortate într-una singură.

## 🔗 Legături

- Concepte anterioare: Nth from End (Day 38)
- Concepte următoare: Probleme Complexe (Day 40)


