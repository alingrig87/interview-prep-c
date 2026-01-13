# Day 37 - Linked List: Two Pointers - Detectare Ciclu

## 📚 Teorie

### Detectare Ciclu în Linked List

Folosind algoritmul Floyd's Cycle Detection (Tortoise and Hare), putem detecta dacă o linked list are un ciclu.

### Analogie din Viața Reală

Imaginează-ți o **cursă între o țestoasă și un iepure** pe o pistă circulară:
- Țestoasa (slow) aleargă cu viteză normală
- Iepurele (fast) aleargă de două ori mai repede
- Dacă există un ciclu, iepurele va ajunge din urmă pe țestoasă
- Dacă nu există ciclu, iepurele va ajunge primul la linia de sosire
- Rezultatul: detectare rapidă a ciclurilor

### Algoritm Floyd's Cycle Detection

```c
int are_ciclu(struct Node* head) {
    if (head == NULL || head->next == NULL) {
        return 0;  // Nu are ciclu
    }
    
    struct Node* slow = head;
    struct Node* fast = head;
    
    // Parcurge până fast ajunge la sfârșit sau se întâlnește cu slow
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;        // Un pas
        fast = fast->next->next;  // Doi pași
        
        // Dacă se întâlnesc, există ciclu
        if (slow == fast) {
            return 1;
        }
    }
    
    // Fast a ajuns la sfârșit, nu există ciclu
    return 0;
}
```

### Găsirea Punctului de Început al Ciclului

```c
struct Node* gaseste_inceput_ciclu(struct Node* head) {
    if (head == NULL || head->next == NULL) {
        return NULL;
    }
    
    struct Node* slow = head;
    struct Node* fast = head;
    
    // Găsește punctul de întâlnire
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        
        if (slow == fast) {
            break;  // Ciclu găsit
        }
    }
    
    // Dacă nu există ciclu
    if (fast == NULL || fast->next == NULL) {
        return NULL;
    }
    
    // Mută slow la head și mută ambele cu un pas
    // Punctul de întâlnire este începutul ciclului
    slow = head;
    while (slow != fast) {
        slow = slow->next;
        fast = fast->next;
    }
    
    return slow;  // Începutul ciclului
}
```

### Cum Funcționează

**Teorema**: Dacă slow și fast se întâlnesc, distanța de la head la începutul ciclului este egală cu distanța de la punctul de întâlnire la începutul ciclului.

```
Lista cu ciclu: 1 -> 2 -> 3 -> 4 -> 5 -> 3 (ciclu)

slow=1, fast=1
slow=2, fast=3
slow=3, fast=5
slow=4, fast=3 (fast a făcut o tură)
slow=5, fast=5 → ÎNTÂLNIRE! ✅

Găsire început:
slow=1, fast=5
slow=2, fast=3
slow=3, fast=3 → Începutul ciclului! ✅
```

### Calcularea Lungimii Ciclului

```c
int lungime_ciclu(struct Node* head) {
    if (head == NULL || head->next == NULL) {
        return 0;
    }
    
    struct Node* slow = head;
    struct Node* fast = head;
    
    // Găsește punctul de întâlnire
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        
        if (slow == fast) {
            break;
        }
    }
    
    if (fast == NULL || fast->next == NULL) {
        return 0;  // Nu există ciclu
    }
    
    // Numără lungimea ciclului
    int lungime = 1;
    struct Node* temp = slow->next;
    
    while (temp != slow) {
        lungime++;
        temp = temp->next;
    }
    
    return lungime;
}
```

### Complexitate

- **Timp**: O(n) - în cel mai rău caz parcurgem lista o dată
- **Spațiu**: O(1) - doar doi pointeri

### Exemple din Viața Reală

1. **Detectare ciclu**: Verifică dacă un grafic are cicluri
2. **Detectare loop**: Găsește bucle infinite în cod
3. **Validare structură**: Verifică dacă o structură de date este validă
4. **Debugging**: Găsește probleme în legăturile unei liste

### Variante

#### Ștergere Ciclului

```c
void sterge_ciclu(struct Node* head) {
    struct Node* inceput_ciclu = gaseste_inceput_ciclu(head);
    
    if (inceput_ciclu == NULL) {
        return;  // Nu există ciclu
    }
    
    // Găsește ultimul nod din ciclu
    struct Node* temp = inceput_ciclu;
    while (temp->next != inceput_ciclu) {
        temp = temp->next;
    }
    
    // Taie ciclul
    temp->next = NULL;
}
```

#### Verificare dacă Două Liste se Unesc

```c
int liste_se_unesc(struct Node* head1, struct Node* head2) {
    if (head1 == NULL || head2 == NULL) {
        return 0;
    }
    
    // Găsește ultimul nod al primei liste
    struct Node* last1 = head1;
    while (last1->next != NULL) {
        last1 = last1->next;
    }
    
    // Creează un ciclu temporar
    last1->next = head1;
    
    // Verifică dacă head2 are ciclu (înseamnă că se unesc)
    int rezultat = are_ciclu(head2);
    
    // Restaurează lista
    last1->next = NULL;
    
    return rezultat;
}
```

## 🎯 Concepte Cheie

1. **Floyd's Algorithm**: Algoritm clasic pentru detectare ciclu
2. **Fast & Slow**: Doi pointeri cu viteze diferite
3. **Teorema**: Distanța de la head la ciclu = distanța de la întâlnire la ciclu
4. **O(1) spațiu**: Nu necesită memorie suplimentară

## 📝 Exemple Practice

```c
// Verifică dacă o listă este circulară (ultimul nod pointează la head)
int este_circulara(struct Node* head) {
    if (head == NULL) {
        return 0;
    }
    
    struct Node* slow = head;
    struct Node* fast = head;
    
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        
        if (slow == fast) {
            // Verifică dacă ciclul începe la head
            return (slow == head);
        }
    }
    
    return 0;
}
```

## 🔗 Legături

- Concepte anterioare: Linked List - Two Pointers - Middle Element (Day 36)
- Concepte următoare: Linked List - Two Pointers - Nth from End (Day 38)

## 💻 Probleme LeetCode

- [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/)
- [Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/)
