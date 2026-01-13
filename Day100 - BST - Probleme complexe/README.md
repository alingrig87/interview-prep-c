# Day 100 - BST: Probleme Complexe

## 📚 Teorie

### Probleme Complexe cu BST

Acum că ai învățat toate conceptele fundamentale despre BST, putem rezolva probleme complexe.

### Analogie din Viața Reală

Imaginează-ți că ești un **expert** care rezolvă probleme complexe:
- Combină multiple concepte
- Optimizează soluțiile
- Gestionează cazuri speciale
- Rezultatul: soluții elegante

### 1. Recover BST

Recuperează un BST în care două noduri au fost schimbate greșit.

```c
void recover_BST_helper(struct BSTNode* root, struct BSTNode** first, 
                        struct BSTNode** second, struct BSTNode** prev) {
    if (root == NULL) {
        return;
    }
    
    recover_BST_helper(root->left, first, second, prev);
    
    if (*prev != NULL && (*prev)->data > root->data) {
        if (*first == NULL) {
            *first = *prev;
        }
        *second = root;
    }
    
    *prev = root;
    
    recover_BST_helper(root->right, first, second, prev);
}

void recover_BST(struct BSTNode* root) {
    struct BSTNode* first = NULL;
    struct BSTNode* second = NULL;
    struct BSTNode* prev = NULL;
    
    recover_BST_helper(root, &first, &second, &prev);
    
    // Schimbă valorile
    if (first != NULL && second != NULL) {
        int temp = first->data;
        first->data = second->data;
        second->data = temp;
    }
}
```

### 2. Binary Search Tree Iterator

Implementează un iterator pentru BST care permite hasNext() și next().

```c
typedef struct {
    struct BSTNode* stack[1000];
    int top;
} BSTIterator;

BSTIterator* bst_iterator_create(struct BSTNode* root) {
    BSTIterator* iter = (BSTIterator*)malloc(sizeof(BSTIterator));
    iter->top = -1;
    
    // Adaugă toate nodurile din stânga
    while (root != NULL) {
        iter->top++;
        iter->stack[iter->top] = root;
        root = root->left;
    }
    
    return iter;
}

int bst_iterator_has_next(BSTIterator* iter) {
    return iter->top >= 0;
}

int bst_iterator_next(BSTIterator* iter) {
    struct BSTNode* current = iter->stack[iter->top];
    iter->top--;
    
    int result = current->data;
    
    // Adaugă toate nodurile din stânga ale subarborelui drept
    current = current->right;
    while (current != NULL) {
        iter->top++;
        iter->stack[iter->top] = current;
        current = current->left;
    }
    
    return result;
}
```

### 3. Unique BST

Numără câte BST-uri unice pot fi construite cu n noduri.

```c
int numara_BST_unic(int n) {
    // Folosind Catalan numbers
    int dp[n + 1];
    dp[0] = 1;
    dp[1] = 1;
    
    for (int i = 2; i <= n; i++) {
        dp[i] = 0;
        for (int j = 0; j < i; j++) {
            dp[i] += dp[j] * dp[i - 1 - j];
        }
    }
    
    return dp[n];
}
```

### 4. Convert BST to Sorted Doubly Linked List

Convertește un BST într-o listă dublu înlănțuită sortată.

```c
void convert_BST_to_DLL_helper(struct BSTNode* root, 
                               struct BSTNode** head, 
                               struct BSTNode** prev) {
    if (root == NULL) {
        return;
    }
    
    convert_BST_to_DLL_helper(root->left, head, prev);
    
    if (*prev == NULL) {
        *head = root;  // Primul nod
    } else {
        (*prev)->right = root;
        root->left = *prev;
    }
    
    *prev = root;
    
    convert_BST_to_DLL_helper(root->right, head, prev);
}

struct BSTNode* convert_BST_to_DLL(struct BSTNode* root) {
    struct BSTNode* head = NULL;
    struct BSTNode* prev = NULL;
    
    convert_BST_to_DLL_helper(root, &head, &prev);
    
    // Face circular (opțional)
    if (head != NULL && prev != NULL) {
        head->left = prev;
        prev->right = head;
    }
    
    return head;
}
```

### Complexitate

- **Recover BST**: O(n) timp, O(h) spațiu
- **BST Iterator**: O(1) amortizat pentru next(), O(h) spațiu
- **Unique BST**: O(n²) timp, O(n) spațiu
- **BST to DLL**: O(n) timp, O(h) spațiu

### Exemple din Viața Reală

1. **Recover BST**: Repară structură coruptă
2. **Iterator**: Parcurgere eficientă
3. **Unique BST**: Numără combinații
4. **BST to DLL**: Conversie între structuri

## 🎯 Concepte Cheie

1. **Combinare concepte**: Folosește multiple tehnici
2. **Optimizare**: Găsește soluții eficiente
3. **Cazuri speciale**: Gestionează edge cases
4. **Eficient**: O(n) sau O(h)

## 📝 Exemple Practice

```c
// Găsește toate perechile de noduri cu sumă țintă
void perechi_suma_BST(struct BSTNode* root, int target, 
                      int rezultat[][2], int* count) {
    // Folosește two pointers pe inorder traversal
    // Implementare complexă care necesită conversie la array
}
```

## 🔗 Legături

- Concepte anterioare: BST - Probleme Practice (Day 99)
- Concepte următoare: Graph - Introducere și Reprezentare (Day 101)

## 💻 Probleme LeetCode

- [Recover Binary Search Tree](https://leetcode.com/problems/recover-binary-search-tree/)
- [Binary Search Tree Iterator](https://leetcode.com/problems/binary-search-tree-iterator/)
- [Unique Binary Search Trees](https://leetcode.com/problems/unique-binary-search-trees/)

