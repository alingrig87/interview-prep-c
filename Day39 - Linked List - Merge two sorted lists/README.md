# Day 39 - Linked List: Merge Two Sorted Lists

## 📚 Teorie

### Combinarea a Două Liste Sortate

Combină două linked list-uri sortate într-una singură, păstrând ordinea sortată.

### Analogie din Viața Reală

Imaginează-ți că **combină două pachete de cărți sortate**:
- Ai două pachete, fiecare cu cărți sortate
- Compară prima carte din fiecare pachet
- Ia cartea mai mică și o pui în pachetul nou
- Repetă până când ai combinat ambele pachete
- Rezultatul: un pachet sortat mai mare

### Algoritm Iterativ

```c
struct Node* merge_lists_iterativ(struct Node* list1, struct Node* list2) {
    // Creează un nod dummy pentru a simplifica logica
    struct Node* dummy = creare_nod(0);
    struct Node* current = dummy;
    
    // Combină listele până când una se termină
    while (list1 != NULL && list2 != NULL) {
        if (list1->data <= list2->data) {
            current->next = list1;
            list1 = list1->next;
        } else {
            current->next = list2;
            list2 = list2->next;
        }
        current = current->next;
    }
    
    // Adaugă restul elementelor din lista care nu s-a terminat
    if (list1 != NULL) {
        current->next = list1;
    } else {
        current->next = list2;
    }
    
    struct Node* merged = dummy->next;
    free(dummy);
    
    return merged;
}
```

### Algoritm Recursiv

```c
struct Node* merge_lists_recursiv(struct Node* list1, struct Node* list2) {
    // Caz de bază
    if (list1 == NULL) {
        return list2;
    }
    if (list2 == NULL) {
        return list1;
    }
    
    // Alege nodul mai mic și continuă recursiv
    if (list1->data <= list2->data) {
        list1->next = merge_lists_recursiv(list1->next, list2);
        return list1;
    } else {
        list2->next = merge_lists_recursiv(list1, list2->next);
        return list2;
    }
}
```

### Cum Funcționează

```
Lista 1: 1 -> 3 -> 5 -> NULL
Lista 2: 2 -> 4 -> 6 -> NULL

Pas 1: Compară 1 și 2 → 1 < 2 → adaugă 1
Pas 2: Compară 3 și 2 → 2 < 3 → adaugă 2
Pas 3: Compară 3 și 4 → 3 < 4 → adaugă 3
Pas 4: Compară 5 și 4 → 4 < 5 → adaugă 4
Pas 5: Compară 5 și 6 → 5 < 6 → adaugă 5
Pas 6: Adaugă restul (6)

Rezultat: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL
```

### Complexitate

- **Timp**: O(n + m) - unde n și m sunt lungimile listelor
- **Spațiu Iterativ**: O(1) - doar pointeri
- **Spațiu Recursiv**: O(n + m) - stivă de recursivitate

### Exemple din Viața Reală

1. **Merge sort**: Combină două liste sortate în merge sort
2. **Agende telefonice**: Combină două agende sortate alfabetic
3. **Liste de priorități**: Combină două cozi de priorități
4. **Stream-uri sortate**: Combină două stream-uri de date sortate

### Variante

#### Merge K Sorted Lists

```c
struct Node* merge_k_lists(struct Node* lists[], int k) {
    if (k == 0) {
        return NULL;
    }
    
    // Merge câte două liste până rămâne una
    while (k > 1) {
        for (int i = 0; i < k / 2; i++) {
            lists[i] = merge_lists_iterativ(lists[i], lists[k - 1 - i]);
        }
        k = (k + 1) / 2;
    }
    
    return lists[0];
}
```

#### Merge cu Eliminare Duplicate

```c
struct Node* merge_fara_duplicate(struct Node* list1, struct Node* list2) {
    struct Node* dummy = creare_nod(0);
    struct Node* current = dummy;
    
    while (list1 != NULL && list2 != NULL) {
        if (list1->data < list2->data) {
            if (current == dummy || current->data != list1->data) {
                current->next = list1;
                current = current->next;
            }
            list1 = list1->next;
        } else if (list2->data < list1->data) {
            if (current == dummy || current->data != list2->data) {
                current->next = list2;
                current = current->next;
            }
            list2 = list2->next;
        } else {
            // Elemente egale - adaugă doar unul
            if (current == dummy || current->data != list1->data) {
                current->next = list1;
                current = current->next;
            }
            list1 = list1->next;
            list2 = list2->next;
        }
    }
    
    // Adaugă restul
    while (list1 != NULL) {
        if (current->data != list1->data) {
            current->next = list1;
            current = current->next;
        }
        list1 = list1->next;
    }
    
    while (list2 != NULL) {
        if (current->data != list2->data) {
            current->next = list2;
            current = current->next;
        }
        list2 = list2->next;
    }
    
    current->next = NULL;
    
    struct Node* merged = dummy->next;
    free(dummy);
    
    return merged;
}
```

## 🎯 Concepte Cheie

1. **Comparare elemente**: Compară elemente din ambele liste
2. **Pointer management**: Menține pointerii corecți pentru ambele liste
3. **Dummy node**: Simplifică logica de început
4. **O(n+m) timp**: Eficient pentru liste sortate

## 📝 Exemple Practice

```c
// Verifică dacă două liste sortate sunt identice
int liste_identice(struct Node* list1, struct Node* list2) {
    while (list1 != NULL && list2 != NULL) {
        if (list1->data != list2->data) {
            return 0;
        }
        list1 = list1->next;
        list2 = list2->next;
    }
    
    // Ambele trebuie să fie NULL
    return (list1 == NULL && list2 == NULL);
}

// Găsește intersecția a două liste sortate
struct Node* intersectie_liste_sortate(struct Node* list1, struct Node* list2) {
    struct Node* dummy = creare_nod(0);
    struct Node* current = dummy;
    
    while (list1 != NULL && list2 != NULL) {
        if (list1->data == list2->data) {
            current->next = creare_nod(list1->data);
            current = current->next;
            list1 = list1->next;
            list2 = list2->next;
        } else if (list1->data < list2->data) {
            list1 = list1->next;
        } else {
            list2 = list2->next;
        }
    }
    
    struct Node* intersection = dummy->next;
    free(dummy);
    
    return intersection;
}
```

## 🔗 Legături

- Concepte anterioare: Linked List - Two Pointers - Nth from End (Day 38)
- Concepte următoare: Linked List - Probleme Complexe (Day 40)

## 💻 Probleme LeetCode

- [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/)
- [Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/)
- [Intersection of Two Linked Lists](https://leetcode.com/problems/intersection-of-two-linked-lists/)
