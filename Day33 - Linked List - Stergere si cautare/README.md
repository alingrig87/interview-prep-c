# Day 33 - Linked List: Ștergere și Căutare

## 📚 Teorie

### Ștergere și Căutare în Linked List

Învață cum să ștergi noduri și să cauți elemente într-o linked list.

### Analogie din Viața Reală

Imaginează-ți că **organizezi o bibliotecă**:
- Cauți o carte specifică (căutare)
- O scoți din raft (ștergere)
- Poți șterge prima carte, ultima, sau una din mijloc
- Rezultatul: gestionare eficientă a colecției

### Căutare Element

```c
struct Node* cautare_element(struct Node* head, int data) {
    struct Node* current = head;
    
    while (current != NULL) {
        if (current->data == data) {
            return current;  // Găsit
        }
        current = current->next;
    }
    
    return NULL;  // Nu s-a găsit
}
```

### Ștergere la Început (Head)

```c
struct Node* sterge_inceput(struct Node* head) {
    if (head == NULL) {
        return NULL;
    }
    
    struct Node* temp = head;
    head = head->next;
    free(temp);
    
    return head;
}
```

### Ștergere la Sfârșit (Tail)

```c
struct Node* sterge_sfarsit(struct Node* head) {
    if (head == NULL) {
        return NULL;
    }
    
    // Dacă există un singur nod
    if (head->next == NULL) {
        free(head);
        return NULL;
    }
    
    // Găsește penultimul nod
    struct Node* current = head;
    while (current->next->next != NULL) {
        current = current->next;
    }
    
    // Șterge ultimul nod
    free(current->next);
    current->next = NULL;
    
    return head;
}
```

### Ștergere la Poziție

```c
struct Node* sterge_pozitie(struct Node* head, int pozitie) {
    if (head == NULL) {
        return NULL;
    }
    
    // Ștergere la început
    if (pozitie == 0) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    
    // Găsește nodul de la poziția pozitie - 1
    struct Node* current = head;
    for (int i = 0; i < pozitie - 1 && current != NULL; i++) {
        current = current->next;
    }
    
    // Verifică dacă poziția este validă
    if (current == NULL || current->next == NULL) {
        printf("Poziție invalidă!\n");
        return head;
    }
    
    // Șterge nodul
    struct Node* temp = current->next;
    current->next = temp->next;
    free(temp);
    
    return head;
}
```

### Ștergere După Valoare

```c
struct Node* sterge_dupa_valoare(struct Node* head, int data) {
    if (head == NULL) {
        return NULL;
    }
    
    // Dacă head-ul trebuie șters
    if (head->data == data) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    
    // Caută nodul cu valoarea
    struct Node* current = head;
    while (current->next != NULL && current->next->data != data) {
        current = current->next;
    }
    
    // Dacă s-a găsit, șterge-l
    if (current->next != NULL) {
        struct Node* temp = current->next;
        current->next = temp->next;
        free(temp);
    }
    
    return head;
}
```

### Ștergere Toate Aparițiile

```c
struct Node* sterge_toate_aparitii(struct Node* head, int data) {
    // Șterge toate aparițiile de la început
    while (head != NULL && head->data == data) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
    }
    
    if (head == NULL) {
        return NULL;
    }
    
    // Șterge aparițiile din restul listei
    struct Node* current = head;
    while (current->next != NULL) {
        if (current->next->data == data) {
            struct Node* temp = current->next;
            current->next = temp->next;
            free(temp);
        } else {
            current = current->next;
        }
    }
    
    return head;
}
```

### Complexitate

- **Căutare**: O(n) - trebuie să parcurgi lista
- **Ștergere la început**: O(1)
- **Ștergere la sfârșit**: O(n) - trebuie să găsești penultimul nod
- **Ștergere la poziție**: O(n) - trebuie să parcurgi până la poziție
- **Ștergere după valoare**: O(n) - trebuie să cauți elementul

### Exemple din Viața Reală

1. **Ștergere la început**: Elimină primul task completat
2. **Ștergere la sfârșit**: Elimină ultimul element adăugat
3. **Ștergere după valoare**: Elimină un contact specific din agenda
4. **Ștergere toate**: Elimină toate duplicatele

### Variante

#### Ștergere Nod Fără Head

```c
void sterge_nod_fara_head(struct Node* nod_de_sters) {
    if (nod_de_sters == NULL || nod_de_sters->next == NULL) {
        printf("Nu se poate șterge ultimul nod fără head!\n");
        return;
    }
    
    // Copiază datele din următorul nod
    nod_de_sters->data = nod_de_sters->next->data;
    
    // Șterge următorul nod
    struct Node* temp = nod_de_sters->next;
    nod_de_sters->next = temp->next;
    free(temp);
}
```

**Trick**: Copiază datele din următorul nod și șterge următorul nod.

## 🎯 Concepte Cheie

1. **Free memorie**: Nu uita să eliberezi memoria cu free()
2. **Actualizare pointeri**: Actualizează legăturile înainte de ștergere
3. **Verificare NULL**: Verifică întotdeauna pentru NULL
4. **Return head**: Returnează head-ul (poate schimba)

## 📝 Exemple Practice

```c
// Verifică dacă un element există
int exista_element(struct Node* head, int data) {
    return cautare_element(head, data) != NULL;
}

// Numără aparițiile unui element
int numara_aparitii(struct Node* head, int data) {
    int count = 0;
    struct Node* current = head;
    
    while (current != NULL) {
        if (current->data == data) {
            count++;
        }
        current = current->next;
    }
    
    return count;
}
```

## 🔗 Legături

- Concepte anterioare: Linked List - Creare și Inserare (Day 32)
- Concepte următoare: Linked List - Parcurgere și Afișare (Day 34)

## 💻 Probleme LeetCode

- [Delete Node in a Linked List](https://leetcode.com/problems/delete-node-in-a-linked-list/)
- [Remove Linked List Elements](https://leetcode.com/problems/remove-linked-list-elements/)
- [Remove Duplicates from Sorted List](https://leetcode.com/problems/remove-duplicates-from-sorted-list/)
