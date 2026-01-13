# Day 194 - Probleme Interviu: Microsoft Style

## 📚 Teorie

### Probleme în Stilul Microsoft

Rezolvă probleme care reflectă stilul și dificultatea interviurilor de la Microsoft.

### Analogie din Viața Reală

Imaginează-ți că **ești la un interviu Microsoft**:
- Primești probleme despre trees și linked lists
- Trebuie să gândești algoritmic
- Optimizezi soluțiile
- Rezultatul: succes la interviu

### 1. Reverse Linked List II

Inversează o porțiune dintr-o listă linked.

```c
struct ListNode* reverse_between(struct ListNode* head, int left, int right) {
    if (head == NULL || left == right) {
        return head;
    }
    
    struct ListNode dummy;
    dummy.next = head;
    struct ListNode* prev = &dummy;
    
    for (int i = 1; i < left; i++) {
        prev = prev->next;
    }
    
    struct ListNode* current = prev->next;
    for (int i = 0; i < right - left; i++) {
        struct ListNode* next = current->next;
        current->next = next->next;
        next->next = prev->next;
        prev->next = next;
    }
    
    return dummy.next;
}
```

### 2. Copy List with Random Pointer

Clonează o listă linked cu pointer random.

```c
struct Node* copy_random_list(struct Node* head) {
    if (head == NULL) {
        return NULL;
    }
    
    // Creează copii între nodurile originale
    struct Node* current = head;
    while (current != NULL) {
        struct Node* copy = (struct Node*)malloc(sizeof(struct Node));
        copy->val = current->val;
        copy->next = current->next;
        current->next = copy;
        current = copy->next;
    }
    
    // Setează random pointer-urile
    current = head;
    while (current != NULL) {
        if (current->random != NULL) {
            current->next->random = current->random->next;
        }
        current = current->next->next;
    }
    
    // Separă listele
    current = head;
    struct Node* copy_head = head->next;
    while (current != NULL) {
        struct Node* copy = current->next;
        current->next = copy->next;
        if (copy->next != NULL) {
            copy->next = copy->next->next;
        }
        current = current->next;
    }
    
    return copy_head;
}
```

### 3. Binary Tree Level Order Traversal

Parcurge un binary tree nivel cu nivel.

```c
int** level_order(struct TreeNode* root, int* returnSize, int** returnColumnSizes) {
    if (root == NULL) {
        *returnSize = 0;
        return NULL;
    }
    
    struct TreeNode** queue = (struct TreeNode**)malloc(1000 * sizeof(struct TreeNode*));
    int front = 0, rear = -1;
    
    int** result = (int**)malloc(1000 * sizeof(int*));
    *returnColumnSizes = (int*)malloc(1000 * sizeof(int));
    *returnSize = 0;
    
    rear++;
    queue[rear] = root;
    
    while (front <= rear) {
        int level_size = rear - front + 1;
        result[*returnSize] = (int*)malloc(level_size * sizeof(int));
        (*returnColumnSizes)[*returnSize] = level_size;
        
        for (int i = 0; i < level_size; i++) {
            struct TreeNode* node = queue[front];
            front++;
            
            result[*returnSize][i] = node->val;
            
            if (node->left != NULL) {
                rear++;
                queue[rear] = node->left;
            }
            if (node->right != NULL) {
                rear++;
                queue[rear] = node->right;
            }
        }
        
        (*returnSize)++;
    }
    
    free(queue);
    return result;
}
```

### 4. Validate Binary Search Tree

Verifică dacă un binary tree este un BST valid.

```c
int is_valid_bst_helper(struct TreeNode* root, long min, long max) {
    if (root == NULL) {
        return 1;
    }
    
    if (root->val <= min || root->val >= max) {
        return 0;
    }
    
    return is_valid_bst_helper(root->left, min, root->val) &&
           is_valid_bst_helper(root->right, root->val, max);
}

int is_valid_bst(struct TreeNode* root) {
    return is_valid_bst_helper(root, LONG_MIN, LONG_MAX);
}
```

### Complexitate

- **Reverse List II**: O(n) timp, O(1) spațiu
- **Copy Random List**: O(n) timp, O(1) spațiu extra
- **Level Order**: O(n) timp, O(n) spațiu
- **Validate BST**: O(n) timp, O(h) spațiu

### Exemple din Viața Reală

1. **Reverse list**: Manipulare liste
2. **Copy list**: Clonare structuri
3. **Level order**: Parcurgere trees
4. **Validate BST**: Validare structuri

## 🎯 Concepte Cheie

1. **Probleme Microsoft**: Stil și dificultate
2. **Trees și Lists**: Focus pe structuri
3. **O(n)**: Eficient
4. **Practice**: Aplică pattern-urile

## 📝 Exemple Practice

```c
// Flatten Binary Tree to Linked List
void flatten_tree(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }
    
    flatten_tree(root->left);
    flatten_tree(root->right);
    
    struct TreeNode* left = root->left;
    struct TreeNode* right = root->right;
    
    root->left = NULL;
    root->right = left;
    
    struct TreeNode* current = root;
    while (current->right != NULL) {
        current = current->right;
    }
    current->right = right;
}
```

## 🔗 Legături

- Concepte anterioare: Probleme Interviu - Amazon Style (Day 193)
- Concepte următoare: Probleme Interviu - Apple Style (Day 195)

## 💻 Probleme LeetCode

- [Reverse Linked List II](https://leetcode.com/problems/reverse-linked-list-ii/)
- [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/)
