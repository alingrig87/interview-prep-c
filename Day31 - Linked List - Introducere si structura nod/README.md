# Day 31 - Linked List: Introducere și Structură Nod

## 📚 Teorie

### Ce este o Linked List?

O **Linked List** (Listă Legată) este o structură de date liniară în care elementele (noduri) sunt stocate în locații non-contigue în memorie și sunt legate prin pointeri.

### Analogie din Viața Reală

Imaginează-ți un **tren cu vagoane**:
- Fiecare vagon este un nod
- Fiecare vagon știe unde este următorul vagon (pointer)
- Vagoanele nu trebuie să fie unul lângă altul
- Poți adăuga sau elimina vagoane oriunde
- Rezultatul: structură flexibilă și dinamică

### Structură Nod

```c
struct Node {
    int data;           // Datele stocate
    struct Node* next;   // Pointer către următorul nod
};
```

### Diferențe față de Array

| Caracteristică | Array | Linked List |
|---------------|-------|-------------|
| **Memorie** | Contiguă | Non-contiguă |
| **Dimensiune** | Fixă | Dinamică |
| **Acces** | O(1) - direct | O(n) - secvențial |
| **Inserare** | O(n) | O(1) - dacă ai pointer |
| **Ștergere** | O(n) | O(1) - dacă ai pointer |

### Tipuri de Linked Lists

#### 1. Singly Linked List (Listă Simplă)

```c
struct Node {
    int data;
    struct Node* next;  // Doar un pointer
};
```

#### 2. Doubly Linked List (Listă Dublă)

```c
struct Node {
    int data;
    struct Node* next;   // Pointer către următorul
    struct Node* prev;   // Pointer către anterior
};
```

#### 3. Circular Linked List (Listă Circulară)

```c
// Ultimul nod pointează către primul
// Poate fi simplă sau dublă
```

### Avantaje

- ✅ Dimensiune dinamică (poate crește/scădea)
- ✅ Inserare/ștergere eficientă O(1)
- ✅ Nu necesită memorie contiguă
- ✅ Flexibilă și adaptabilă

### Dezavantaje

- ❌ Acces secvențial O(n) - nu poți accesa direct
- ❌ Memorie suplimentară pentru pointeri
- ❌ Nu este cache-friendly
- ❌ Mai complexă de implementat

### Exemple din Viața Reală

1. **Playlist de muzică**: Fiecare melodie știe următoarea
2. **Istoric browser**: Fiecare pagină știe următoarea și anterioara
3. **Undo/Redo**: Fiecare acțiune știe următoarea și anterioara
4. **Gestionare memorie**: Alocare dinamică de blocuri

### Când să Folosești Linked List

✅ **Folosește când**:
- Dimensiunea nu este cunoscută la început
- Inserări/ștergeri frecvente
- Nu ai nevoie de acces direct
- Memoria este fragmentată

❌ **Evită când**:
- Ai nevoie de acces direct la elemente
- Dimensiunea este cunoscută și fixă
- Performanța este critică (cache misses)

## 🎯 Concepte Cheie

1. **Nod**: Unitatea de bază cu date și pointer
2. **Pointer**: Legătură între noduri
3. **Head**: Pointer către primul nod
4. **Null**: Marker pentru sfârșitul listei

## 📝 Exemple Practice

```c
// Creare nod nou
struct Node* creare_nod(int data) {
    struct Node* nod_nou = (struct Node*)malloc(sizeof(struct Node));
    nod_nou->data = data;
    nod_nou->next = NULL;
    return nod_nou;
}
```

## 🔗 Legături

- Concepte anterioare: Array - Probleme Complexe Mixte (Day 30)
- Concepte următoare: Linked List - Creare și Inserare (Day 32)

## 💻 Probleme LeetCode

- [Linked List Tag](https://leetcode.com/tag/linked-list/)
- [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/)
- [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/)
