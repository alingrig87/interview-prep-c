# Day 40 - Linked List: Probleme Complexe

## 📚 Teorie

### Probleme Complexe cu Linked Lists

Acum că ai învățat toate conceptele fundamentale, putem rezolva probleme complexe care combină multiple tehnici.

### Analogie din Viața Reală

Imaginează-ți că ești un **inginer** care rezolvă probleme complexe:
- Combină multiple tehnici și concepte
- Adaptează soluții existente pentru probleme noi
- Optimizează pentru performanță și spațiu
- Rezultatul: soluții elegante pentru probleme reale

### 1. Reorder List

Reordonează lista: L0 → L1 → ... → Ln-1 → Ln → L0 → Ln-1 → L1 → ...

```c
void reorder_list(struct Node* head) {
    if (head == NULL || head->next == NULL) {
        return;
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
    slow->next = NULL;
    
    // Intercalare
    struct Node* first = head;
    struct Node* second = second_half;
    
    while (second != NULL) {
        struct Node* temp1 = first->next;
        struct Node* temp2 = second->next;
        
        first->next = second;
        second->next = temp1;
        
        first = temp1;
        second = temp2;
    }
}
```

### 2. Flatten a Multilevel Doubly Linked List

Aplatizează o listă dublă cu niveluri multiple.

```c
struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
    struct Node* child;  // Pointer către lista copil
};

struct Node* flatten_list(struct Node* head) {
    if (head == NULL) {
        return NULL;
    }
    
    struct Node* current = head;
    
    while (current != NULL) {
        if (current->child != NULL) {
            // Salvează următorul nod
            struct Node* next = current->next;
            
            // Aplatizează lista copil
            struct Node* child_tail = current->child;
            while (child_tail->next != NULL) {
                child_tail = child_tail->next;
            }
            
            // Conectează lista copil
            current->next = current->child;
            current->child->prev = current;
            current->child = NULL;
            
            // Conectează la următorul nod
            if (next != NULL) {
                child_tail->next = next;
                next->prev = child_tail;
            }
        }
        
        current = current->next;
    }
    
    return head;
}
```

### 3. Copy List with Random Pointer

Copiază o listă cu pointeri random.

```c
struct Node {
    int data;
    struct Node* next;
    struct Node* random;  // Pointer către un nod random
};

struct Node* copy_list_random(struct Node* head) {
    if (head == NULL) {
        return NULL;
    }
    
    // Pas 1: Creează noduri noi între nodurile originale
    struct Node* current = head;
    while (current != NULL) {
        struct Node* nod_nou = creare_nod(current->data);
        nod_nou->next = current->next;
        current->next = nod_nou;
        current = nod_nou->next;
    }
    
    // Pas 2: Copiază pointerii random
    current = head;
    while (current != NULL) {
        if (current->random != NULL) {
            current->next->random = current->random->next;
        }
        current = current->next->next;
    }
    
    // Pas 3: Separă listele
    current = head;
    struct Node* new_head = head->next;
    struct Node* new_current = new_head;
    
    while (current != NULL) {
        current->next = current->next->next;
        if (new_current->next != NULL) {
            new_current->next = new_current->next->next;
        }
        current = current->next;
        new_current = new_current->next;
    }
    
    return new_head;
}
```

### 4. LRU Cache Implementation

Implementează un LRU Cache folosind linked list și hash map.

```c
typedef struct {
    int key;
    int value;
    struct Node* prev;
    struct Node* next;
} CacheNode;

typedef struct {
    int capacity;
    int size;
    CacheNode* head;
    CacheNode* tail;
    CacheNode** hash;  // Hash map pentru acces rapid
} LRUCache;

LRUCache* lru_create(int capacity) {
    LRUCache* cache = (LRUCache*)malloc(sizeof(LRUCache));
    cache->capacity = capacity;
    cache->size = 0;
    cache->head = NULL;
    cache->tail = NULL;
    cache->hash = (CacheNode**)calloc(10000, sizeof(CacheNode*));
    return cache;
}

void move_to_head(LRUCache* cache, CacheNode* node) {
    if (node == cache->head) {
        return;
    }
    
    // Elimină din poziția curentă
    if (node->prev) {
        node->prev->next = node->next;
    }
    if (node->next) {
        node->next->prev = node->prev;
    }
    if (node == cache->tail) {
        cache->tail = node->prev;
    }
    
    // Mută la head
    node->next = cache->head;
    node->prev = NULL;
    if (cache->head) {
        cache->head->prev = node;
    }
    cache->head = node;
    if (cache->tail == NULL) {
        cache->tail = node;
    }
}

int lru_get(LRUCache* cache, int key) {
    CacheNode* node = cache->hash[key];
    if (node == NULL) {
        return -1;
    }
    
    move_to_head(cache, node);
    return node->value;
}

void lru_put(LRUCache* cache, int key, int value) {
    CacheNode* node = cache->hash[key];
    
    if (node != NULL) {
        // Update existent
        node->value = value;
        move_to_head(cache, node);
    } else {
        // Adaugă nou
        if (cache->size >= cache->capacity) {
            // Elimină cel mai vechi (tail)
            CacheNode* tail = cache->tail;
            cache->hash[tail->key] = NULL;
            cache->tail = tail->prev;
            if (cache->tail) {
                cache->tail->next = NULL;
            }
            free(tail);
            cache->size--;
        }
        
        // Creează nod nou
        node = (CacheNode*)malloc(sizeof(CacheNode));
        node->key = key;
        node->value = value;
        node->prev = NULL;
        node->next = cache->head;
        
        if (cache->head) {
            cache->head->prev = node;
        }
        cache->head = node;
        if (cache->tail == NULL) {
            cache->tail = node;
        }
        
        cache->hash[key] = node;
        cache->size++;
    }
}
```

### Exemple din Viața Reală

1. **Reorder list**: Reorganizează elemente pentru optimizare
2. **Flatten**: Aplatizează structuri ierarhice
3. **Copy random**: Clonare structuri complexe
4. **LRU Cache**: Gestionare memorie cache eficientă

## 🎯 Concepte Cheie

1. **Combinare tehnici**: Folosește multiple abordări
2. **Optimizare**: Găsește soluții eficiente
3. **Structuri complexe**: Gestionează pointeri multipli
4. **Pattern recognition**: Identifică tipul de problemă

## 📝 Exemple Practice

```c
// Verifică dacă o listă este palindrom (optimizat)
int este_palindrom_optimizat(struct Node* head) {
    if (head == NULL || head->next == NULL) {
        return 1;
    }
    
    // Găsește mijlocul și inversează a doua jumătate
    struct Node* slow = head;
    struct Node* fast = head;
    
    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    
    struct Node* second_half = inversare_iterativa(slow->next);
    struct Node* first = head;
    
    // Compară
    int rezultat = 1;
    while (second_half != NULL) {
        if (first->data != second_half->data) {
            rezultat = 0;
            break;
        }
        first = first->next;
        second_half = second_half->next;
    }
    
    // Restaurează lista
    slow->next = inversare_iterativa(slow->next);
    
    return rezultat;
}
```

## 🔗 Legături

- Concepte anterioare: Linked List - Merge Two Sorted Lists (Day 39)
- Concepte următoare: Stack - Introducere Concept LIFO (Day 41)

## 💻 Probleme LeetCode

- [Reorder List](https://leetcode.com/problems/reorder-list/)
- [Flatten a Multilevel Doubly Linked List](https://leetcode.com/problems/flatten-a-multilevel-doubly-linked-list/)
- [Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/)
- [LRU Cache](https://leetcode.com/problems/lru-cache/)
