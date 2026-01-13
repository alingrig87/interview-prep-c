# Day 32 - Linked List: Creare și Inserare

## 📚 Teorie

### Creare și Inserare în Linked List

Învață cum să creezi noduri noi și să le inserezi în linked list în diferite poziții.

### Analogie din Viața Reală

Imaginează-ți că adaugi **cărți într-o bibliotecă**:
- Creezi o carte nouă (nod nou)
- O pui la început (inserare la head)
- O pui la sfârșit (inserare la tail)
- O pui între două cărți (inserare la poziție)
- Rezultatul: organizare flexibilă a cărților

### Creare Nod

```c
struct Node* creare_nod(int data) {
    struct Node* nod_nou = (struct Node*)malloc(sizeof(struct Node));
    if (nod_nou == NULL) {
        printf("Eroare: Memorie insuficientă!\n");
        return NULL;
    }
    nod_nou->data = data;
    nod_nou->next = NULL;
    return nod_nou;
}
```

### Inserare la Început (Head)

```c
struct Node* inserare_inceput(struct Node* head, int data) {
    struct Node* nod_nou = creare_nod(data);
    nod_nou->next = head;
    return nod_nou;  // Noul head
}
```

### Inserare la Sfârșit (Tail)

```c
struct Node* inserare_sfarsit(struct Node* head, int data) {
    struct Node* nod_nou = creare_nod(data);
    
    // Dacă lista este goală
    if (head == NULL) {
        return nod_nou;
    }
    
    // Găsește ultimul nod
    struct Node* current = head;
    while (current->next != NULL) {
        current = current->next;
    }
    
    // Inserează la sfârșit
    current->next = nod_nou;
    return head;
}
```

### Inserare la Poziție Specificată

```c
struct Node* inserare_pozitie(struct Node* head, int data, int pozitie) {
    struct Node* nod_nou = creare_nod(data);
    
    // Inserare la început
    if (pozitie == 0) {
        nod_nou->next = head;
        return nod_nou;
    }
    
    // Găsește nodul de la poziția pozitie - 1
    struct Node* current = head;
    for (int i = 0; i < pozitie - 1 && current != NULL; i++) {
        current = current->next;
    }
    
    // Verifică dacă poziția este validă
    if (current == NULL) {
        printf("Poziție invalidă!\n");
        free(nod_nou);
        return head;
    }
    
    // Inserează nodul
    nod_nou->next = current->next;
    current->next = nod_nou;
    
    return head;
}
```

### Inserare După un Nod

```c
void inserare_dupa_nod(struct Node* nod_anterior, int data) {
    if (nod_anterior == NULL) {
        printf("Nodul anterior nu poate fi NULL!\n");
        return;
    }
    
    struct Node* nod_nou = creare_nod(data);
    nod_nou->next = nod_anterior->next;
    nod_anterior->next = nod_nou;
}
```

### Inserare în Listă Sortată

```c
struct Node* inserare_sortat(struct Node* head, int data) {
    struct Node* nod_nou = creare_nod(data);
    
    // Dacă lista este goală sau data este mai mică decât head
    if (head == NULL || data < head->data) {
        nod_nou->next = head;
        return nod_nou;
    }
    
    // Găsește poziția corectă
    struct Node* current = head;
    while (current->next != NULL && current->next->data < data) {
        current = current->next;
    }
    
    // Inserează nodul
    nod_nou->next = current->next;
    current->next = nod_nou;
    
    return head;
}
```

### Complexitate

- **Inserare la început**: O(1)
- **Inserare la sfârșit**: O(n) - trebuie să găsești ultimul nod
- **Inserare la poziție**: O(n) - trebuie să parcurgi până la poziție
- **Inserare sortată**: O(n) - în cel mai rău caz

### Exemple din Viața Reală

1. **Inserare la început**: Adaugă o notă nouă la începutul listei
2. **Inserare la sfârșit**: Adaugă un task nou la sfârșitul cozii
3. **Inserare sortată**: Adaugă un nume în agenda sortată alfabetic
4. **Inserare după nod**: Adaugă un element după un element specific

### Variante

#### Inserare cu Tail Pointer

```c
struct LinkedList {
    struct Node* head;
    struct Node* tail;  // Pointer către ultimul nod
};

void inserare_sfarsit_optimizat(struct LinkedList* list, int data) {
    struct Node* nod_nou = creare_nod(data);
    
    if (list->head == NULL) {
        list->head = nod_nou;
        list->tail = nod_nou;
    } else {
        list->tail->next = nod_nou;
        list->tail = nod_nou;
    }
}
```

**Avantaj**: Inserare la sfârșit devine O(1)

## 🎯 Concepte Cheie

1. **Alocare memorie**: Folosește malloc pentru noduri noi
2. **Actualizare pointeri**: Actualizează legăturile corect
3. **Verificare NULL**: Verifică întotdeauna pentru NULL
4. **Return head**: Returnează head-ul (poate schimba)

## 📝 Exemple Practice

```c
// Creează o listă din array
struct Node* creare_lista_din_array(int arr[], int n) {
    struct Node* head = NULL;
    
    for (int i = n - 1; i >= 0; i--) {
        head = inserare_inceput(head, arr[i]);
    }
    
    return head;
}
```

## 🔗 Legături

- Concepte anterioare: Linked List - Introducere (Day 31)
- Concepte următoare: Linked List - Ștergere și Căutare (Day 33)

## 💻 Probleme LeetCode

- [Insert into a Sorted Circular Linked List](https://leetcode.com/problems/insert-into-a-sorted-circular-linked-list/)
- [Insertion Sort List](https://leetcode.com/problems/insertion-sort-list/)
