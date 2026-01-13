# Day 38 - Linked List: Two Pointers - Nth from End

## 📚 Teorie

### Găsirea Al N-lea Element de la Sfârșit

Folosind two pointers, putem găsi al n-lea element de la sfârșitul listei într-o singură parcurgere, fără să știm lungimea listei.

### Analogie din Viața Reală

Imaginează-ți că ai **doi oameni** care măsoară o distanță:
- Unul stă la început, altul la n pași înainte
- Amândoi merg în același timp
- Când cel din față ajunge la sfârșit, cel din spate este exact la n pași de sfârșit
- Rezultatul: găsești poziția fără să știi lungimea totală

### Algoritm Two Pointers

```c
struct Node* gaseste_al_n_lea_de_la_sfarsit(struct Node* head, int n) {
    if (head == NULL || n <= 0) {
        return NULL;
    }
    
    struct Node* fast = head;
    struct Node* slow = head;
    
    // Mută fast cu n poziții înainte
    for (int i = 0; i < n; i++) {
        if (fast == NULL) {
            return NULL;  // Lista are mai puțin de n elemente
        }
        fast = fast->next;
    }
    
    // Mută ambele pointeri până fast ajunge la sfârșit
    while (fast != NULL) {
        slow = slow->next;
        fast = fast->next;
    }
    
    // Slow este la al n-lea element de la sfârșit
    return slow;
}
```

### Cum Funcționează

```
Lista: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
n = 2 (al doilea de la sfârșit = 4)

Pas 1: Mută fast cu n=2 poziții
       fast = 3, slow = 1

Pas 2: Mută ambele
       fast = 4, slow = 2

Pas 3: Mută ambele
       fast = 5, slow = 3

Pas 4: Mută ambele
       fast = NULL, slow = 4 ✅

Rezultat: 4 (al doilea de la sfârșit)
```

### Ștergere Al N-lea Element de la Sfârșit

```c
struct Node* sterge_al_n_lea_de_la_sfarsit(struct Node* head, int n) {
    if (head == NULL || n <= 0) {
        return head;
    }
    
    // Folosește dummy node pentru a gestiona cazul când head trebuie șters
    struct Node* dummy = creare_nod(0);
    dummy->next = head;
    
    struct Node* fast = dummy;
    struct Node* slow = dummy;
    
    // Mută fast cu n+1 poziții (pentru a ajunge la nodul înainte de cel de șters)
    for (int i = 0; i <= n; i++) {
        if (fast == NULL) {
            return head;  // n este prea mare
        }
        fast = fast->next;
    }
    
    // Mută ambele pointeri
    while (fast != NULL) {
        slow = slow->next;
        fast = fast->next;
    }
    
    // Șterge nodul
    struct Node* temp = slow->next;
    slow->next = slow->next->next;
    free(temp);
    
    struct Node* new_head = dummy->next;
    free(dummy);
    
    return new_head;
}
```

### Găsirea Penultimului Element

```c
struct Node* gaseste_penultimul(struct Node* head) {
    return gaseste_al_n_lea_de_la_sfarsit(head, 2);
}
```

### Complexitate

- **Timp**: O(n) - o singură parcurgere
- **Spațiu**: O(1) - doar doi pointeri

### Exemple din Viața Reală

1. **Al n-lea de la sfârșit**: Găsești ultimele n elemente dintr-o listă
2. **Ștergere**: Elimini un element specific de la sfârșit
3. **Analiză**: Analizezi ultimele n înregistrări
4. **Optimizare**: Găsești elemente fără să știi lungimea

### Variante

#### Găsește Toate Elementele de la N la Sfârșit

```c
void afiseaza_de_la_n_la_sfarsit(struct Node* head, int n) {
    struct Node* start = gaseste_al_n_lea_de_la_sfarsit(head, n);
    
    if (start == NULL) {
        printf("Lista are mai puțin de %d elemente\n", n);
        return;
    }
    
    struct Node* current = start;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}
```

#### Verifică dacă Două Liste au Același Ultim N Elemente

```c
int au_acelasi_ultim_n(struct Node* head1, struct Node* head2, int n) {
    struct Node* last_n_1 = gaseste_al_n_lea_de_la_sfarsit(head1, n);
    struct Node* last_n_2 = gaseste_al_n_lea_de_la_sfarsit(head2, n);
    
    if (last_n_1 == NULL || last_n_2 == NULL) {
        return 0;
    }
    
    // Compară ultimele n elemente
    while (last_n_1 != NULL && last_n_2 != NULL) {
        if (last_n_1->data != last_n_2->data) {
            return 0;
        }
        last_n_1 = last_n_1->next;
        last_n_2 = last_n_2->next;
    }
    
    return (last_n_1 == NULL && last_n_2 == NULL);
}
```

## 🎯 Concepte Cheie

1. **Gap de n poziții**: Creează un gap de n între pointeri
2. **Sincronizare**: Mută ambele pointeri simultan
3. **Dummy node**: Simplifică gestionarea cazurilor speciale
4. **O(n) timp**: O singură parcurgere eficientă

## 📝 Exemple Practice

```c
// Găsește ultimele n elemente și le inversează
struct Node* inverseaza_ultimele_n(struct Node* head, int n) {
    if (head == NULL || n <= 0) {
        return head;
    }
    
    // Găsește nodul de la care începe inversarea
    struct Node* start = gaseste_al_n_lea_de_la_sfarsit(head, n);
    
    if (start == NULL) {
        return head;
    }
    
    // Inversează de la start la sfârșit
    struct Node* prev = NULL;
    struct Node* current = start;
    struct Node* next = NULL;
    
    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    
    // Conectează partea inversată
    if (start != head) {
        struct Node* before_start = head;
        while (before_start->next != start) {
            before_start = before_start->next;
        }
        before_start->next = prev;
    } else {
        head = prev;
    }
    
    return head;
}
```

## 🔗 Legături

- Concepte anterioare: Linked List - Two Pointers - Detectare Ciclu (Day 37)
- Concepte următoare: Linked List - Merge Two Sorted Lists (Day 39)

## 💻 Probleme LeetCode

- [Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/)
- [Swapping Nodes in a Linked List](https://leetcode.com/problems/swapping-nodes-in-a-linked-list/)
