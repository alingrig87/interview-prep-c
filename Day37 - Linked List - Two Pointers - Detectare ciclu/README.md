# Day 37 - Linked List: Two Pointers - Detectare Ciclu

## 📚 Teorie

### Problema Detectare Ciclu

Detectează dacă o linked list are un ciclu (loop).

### Algoritm Floyd's Cycle Detection

```c
int hasCycle(struct Node* head) {
    if (head == NULL) return 0;
    
    struct Node* slow = head;
    struct Node* fast = head;
    
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        
        if (slow == fast) {
            return 1; // Ciclu detectat
        }
    }
    
    return 0; // Fără ciclu
}
```

### De Ce Funcționează?

- Dacă există ciclu, fast și slow se vor întâlni
- Dacă nu există ciclu, fast va ajunge la NULL

### Găsire Punct de Început Ciclu

```c
struct Node* detectCycleStart(struct Node* head) {
    struct Node* slow = head;
    struct Node* fast = head;
    
    // Detectează ciclul
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) break;
    }
    
    if (fast == NULL || fast->next == NULL) return NULL;
    
    // Găsește începutul ciclului
    slow = head;
    while (slow != fast) {
        slow = slow->next;
        fast = fast->next;
    }
    
    return slow;
}
```

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(1)

## 🎯 Concepte Cheie

1. **Floyd's Algorithm**: Algoritm clasic pentru cicluri
2. **Fast & Slow**: Doi pointeri la viteze diferite
3. **Detectare**: Dacă se întâlnesc, există ciclu

## 📝 Exemple Practice

Detectează și găsește începutul ciclurilor în linked list.

## 🔗 Legături

- Concepte anterioare: Middle Element (Day 36)
- Concepte următoare: Nth from End (Day 38)


