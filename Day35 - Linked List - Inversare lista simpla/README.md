# Day 35 - Linked List: Inversare Listă Simplă

## 📚 Teorie

### Inversare Linked List

Inversează ordinea nodurilor într-o linked list simplă.

### Analogie din Viața Reală

Imaginează-ți că **inversezi ordinea cărților** pe un raft:
- Prima carte devine ultima
- Ultima carte devine prima
- Toate cărțile își schimbă poziția
- Rezultatul: o nouă ordine inversă

### Metoda 1: Iterativă (Three Pointers)

```c
struct Node* inversare_iterativa(struct Node* head) {
    struct Node* prev = NULL;
    struct Node* current = head;
    struct Node* next = NULL;
    
    while (current != NULL) {
        // Salvează următorul nod
        next = current->next;
        
        // Inversează pointerul
        current->next = prev;
        
        // Mută pointerii un pas înainte
        prev = current;
        current = next;
    }
    
    // prev este noul head
    return prev;
}
```

### Cum Funcționează

```
Lista inițială: 1 -> 2 -> 3 -> 4 -> NULL

Pas 1: prev=NULL, current=1, next=2
       1 -> NULL (prev=1, current=2)

Pas 2: prev=1, current=2, next=3
       2 -> 1 -> NULL (prev=2, current=3)

Pas 3: prev=2, current=3, next=4
       3 -> 2 -> 1 -> NULL (prev=3, current=4)

Pas 4: prev=3, current=4, next=NULL
       4 -> 3 -> 2 -> 1 -> NULL (prev=4, current=NULL)

Rezultat: 4 -> 3 -> 2 -> 1 -> NULL
```

### Metoda 2: Recursivă

```c
struct Node* inversare_recursiva(struct Node* head) {
    // Caz de bază
    if (head == NULL || head->next == NULL) {
        return head;
    }
    
    // Inversează restul listei
    struct Node* rest = inversare_recursiva(head->next);
    
    // Head-ul curent devine următorul pentru ultimul nod din rest
    head->next->next = head;
    head->next = NULL;
    
    // Rest devine noul head
    return rest;
}
```

### Cum Funcționează Recursiv

```
Lista: 1 -> 2 -> 3 -> 4 -> NULL

Apel 1: inversare_recursiva(1)
  Apel 2: inversare_recursiva(2)
    Apel 3: inversare_recursiva(3)
      Apel 4: inversare_recursiva(4)
        Returnează: 4 (caz de bază)
      
      Rest = 4
      3->next->next = 3 (4->next = 3)
      3->next = NULL
      Returnează: 4 -> 3
    
    Rest = 4 -> 3
    2->next->next = 2 (3->next = 2)
    2->next = NULL
    Returnează: 4 -> 3 -> 2
  
  Rest = 4 -> 3 -> 2
  1->next->next = 1 (2->next = 1)
  1->next = NULL
  Returnează: 4 -> 3 -> 2 -> 1
```

### Complexitate

- **Timp**: O(n) - o singură parcurgere
- **Spațiu Iterativ**: O(1) - doar trei pointeri
- **Spațiu Recursiv**: O(n) - stivă de recursivitate

### Exemple din Viața Reală

1. **Inversare playlist**: Inversează ordinea melodiilor
2. **Undo/Redo**: Inversează ordinea acțiunilor
3. **Istoric**: Vezi istoricul în ordine inversă
4. **Stack**: Implementează un stack folosind inversare

### Variante

#### Inversare Parțială (de la poziție la poziție)

```c
struct Node* inversare_partiala(struct Node* head, int stanga, int dreapta) {
    if (head == NULL || stanga == dreapta) {
        return head;
    }
    
    // Găsește nodul de la poziția stanga - 1
    struct Node* dummy = creare_nod(0);
    dummy->next = head;
    struct Node* prev = dummy;
    
    for (int i = 0; i < stanga - 1; i++) {
        prev = prev->next;
    }
    
    // Inversează de la stanga la dreapta
    struct Node* current = prev->next;
    struct Node* next = NULL;
    
    for (int i = 0; i < dreapta - stanga; i++) {
        next = current->next;
        current->next = next->next;
        next->next = prev->next;
        prev->next = next;
    }
    
    return dummy->next;
}
```

#### Inversare în Grupuri de K

```c
struct Node* inversare_grupuri_k(struct Node* head, int k) {
    if (head == NULL || k == 1) {
        return head;
    }
    
    // Verifică dacă există k noduri
    struct Node* current = head;
    int count = 0;
    while (current != NULL && count < k) {
        current = current->next;
        count++;
    }
    
    if (count == k) {
        // Inversează primele k noduri
        current = inversare_grupuri_k(current, k);
        
        // Inversează grupul curent
        while (count > 0) {
            struct Node* temp = head->next;
            head->next = current;
            current = head;
            head = temp;
            count--;
        }
        head = current;
    }
    
    return head;
}
```

## 🎯 Concepte Cheie

1. **Three pointers**: prev, current, next pentru inversare iterativă
2. **Recursivitate**: Elegant dar consumă mai multă memorie
3. **Actualizare pointeri**: Ordinea actualizării este crucială
4. **Return head**: Noul head este ultimul nod al listei originale

## 📝 Exemple Practice

```c
// Verifică dacă o listă este palindrom (folosește inversare)
int este_palindrom(struct Node* head) {
    if (head == NULL || head->next == NULL) {
        return 1;
    }
    
    // Găsește mijlocul
    struct Node* slow = head;
    struct Node* fast = head;
    
    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    
    // Inversează a doua jumătate
    struct Node* second_half = inversare_iterativa(slow->next);
    
    // Compară cele două jumătăți
    struct Node* first = head;
    struct Node* second = second_half;
    
    while (second != NULL) {
        if (first->data != second->data) {
            // Restaurează lista
            slow->next = inversare_iterativa(second_half);
            return 0;
        }
        first = first->next;
        second = second->next;
    }
    
    // Restaurează lista
    slow->next = inversare_iterativa(second_half);
    return 1;
}
```

## 🔗 Legături

- Concepte anterioare: Linked List - Parcurgere și Afișare (Day 34)
- Concepte următoare: Linked List - Two Pointers - Middle Element (Day 36)

## 💻 Probleme LeetCode

- [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/)
- [Reverse Linked List II](https://leetcode.com/problems/reverse-linked-list-ii/)
- [Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/)
