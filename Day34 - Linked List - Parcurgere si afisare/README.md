# Day 34 - Linked List: Parcurgere și Afișare

## 📚 Teorie

### Parcurgere și Afișare Linked List

Învață cum să parcurgi și să afișezi elementele unei linked list.

### Analogie din Viața Reală

Imaginează-ți că **citești o carte**:
- Începi de la prima pagină
- Citești pagina cu pagina în ordine
- Poți citi înainte sau înapoi (dacă e dublă)
- Rezultatul: acces la toate informațiile

### Parcurgere Simplă

```c
void afisare_lista(struct Node* head) {
    struct Node* current = head;
    
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}
```

### Parcurgere Recursivă

```c
void afisare_lista_recursiv(struct Node* head) {
    if (head == NULL) {
        printf("NULL\n");
        return;
    }
    
    printf("%d -> ", head->data);
    afisare_lista_recursiv(head->next);
}
```

### Numărare Elemente

```c
int numar_elemente(struct Node* head) {
    int count = 0;
    struct Node* current = head;
    
    while (current != NULL) {
        count++;
        current = current->next;
    }
    
    return count;
}
```

### Găsire Ultimul Nod

```c
struct Node* gaseste_ultimul(struct Node* head) {
    if (head == NULL) {
        return NULL;
    }
    
    struct Node* current = head;
    while (current->next != NULL) {
        current = current->next;
    }
    
    return current;
}
```

### Găsire Al N-lea Nod

```c
struct Node* gaseste_al_n_lea(struct Node* head, int n) {
    if (head == NULL || n < 0) {
        return NULL;
    }
    
    struct Node* current = head;
    for (int i = 0; i < n && current != NULL; i++) {
        current = current->next;
    }
    
    return current;
}
```

### Parcurgere cu Index

```c
void afisare_cu_index(struct Node* head) {
    int index = 0;
    struct Node* current = head;
    
    while (current != NULL) {
        printf("Index %d: %d\n", index, current->data);
        current = current->next;
        index++;
    }
}
```

### Parcurgere Inversă (Recursiv)

```c
void afisare_inversa_recursiv(struct Node* head) {
    if (head == NULL) {
        return;
    }
    
    // Parcurge mai întâi restul listei
    afisare_inversa_recursiv(head->next);
    
    // Apoi afișează elementul curent
    printf("%d -> ", head->data);
}
```

### Parcurgere Inversă (Iterativ cu Stack)

```c
void afisare_inversa_iterativ(struct Node* head) {
    // Creează un stack
    int stack[1000];
    int top = -1;
    
    // Pune toate elementele în stack
    struct Node* current = head;
    while (current != NULL) {
        stack[++top] = current->data;
        current = current->next;
    }
    
    // Scoate și afișează din stack
    while (top >= 0) {
        printf("%d -> ", stack[top--]);
    }
    printf("NULL\n");
}
```

### Complexitate

- **Parcurgere simplă**: O(n) timp, O(1) spațiu
- **Parcurgere recursivă**: O(n) timp, O(n) spațiu (stivă)
- **Numărare**: O(n) timp, O(1) spațiu
- **Găsire al n-lea**: O(n) timp, O(1) spațiu

### Exemple din Viața Reală

1. **Parcurgere simplă**: Citești o listă de task-uri
2. **Parcurgere inversă**: Vezi istoricul în ordine inversă
3. **Numărare**: Numări câte elemente ai
4. **Găsire specifică**: Găsești elementul de la o poziție

### Variante

#### Parcurgere cu Condiție

```c
void afisare_conditie(struct Node* head, int valoare_minima) {
    struct Node* current = head;
    
    while (current != NULL) {
        if (current->data >= valoare_minima) {
            printf("%d -> ", current->data);
        }
        current = current->next;
    }
    printf("NULL\n");
}
```

#### Parcurgere cu Callback

```c
typedef void (*Callback)(int data);

void parcurgere_cu_callback(struct Node* head, Callback func) {
    struct Node* current = head;
    
    while (current != NULL) {
        func(current->data);
        current = current->next;
    }
}

// Exemplu de utilizare
void print_data(int data) {
    printf("%d ", data);
}

void square_data(int data) {
    printf("%d ", data * data);
}
```

## 🎯 Concepte Cheie

1. **Parcurgere secvențială**: Acces doar secvențial, nu direct
2. **Verificare NULL**: Verifică întotdeauna pentru sfârșitul listei
3. **Recursivitate**: Alternativă elegantă pentru parcurgere
4. **Stack pentru invers**: Folosește stack pentru parcurgere inversă

## 📝 Exemple Practice

```c
// Verifică dacă lista este goală
int lista_goala(struct Node* head) {
    return head == NULL;
}

// Găsește suma tuturor elementelor
int suma_elemente(struct Node* head) {
    int suma = 0;
    struct Node* current = head;
    
    while (current != NULL) {
        suma += current->data;
        current = current->next;
    }
    
    return suma;
}

// Găsește elementul maxim
int element_maxim(struct Node* head) {
    if (head == NULL) {
        return INT_MIN;
    }
    
    int max = head->data;
    struct Node* current = head->next;
    
    while (current != NULL) {
        if (current->data > max) {
            max = current->data;
        }
        current = current->next;
    }
    
    return max;
}
```

## 🔗 Legături

- Concepte anterioare: Linked List - Ștergere și Căutare (Day 33)
- Concepte următoare: Linked List - Inversare Listă Simplă (Day 35)

## 💻 Probleme LeetCode

- [Print Linked List](https://leetcode.com/problems/design-linked-list/)
- [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/)
