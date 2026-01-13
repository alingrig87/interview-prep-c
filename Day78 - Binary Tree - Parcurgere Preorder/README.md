# Day 78 - Binary Tree: Parcurgere Preorder

## 📚 Teorie

### Parcurgere Preorder

**Preorder** (Root-Left-Right): Vizitează root-ul, apoi subarborele stâng, apoi subarborele drept.

### Analogie din Viața Reală

Imaginează-ți că **explorezi un castel**:
- Intri în cameră (root)
- Explorezi toate camerele din stânga
- Apoi toate camerele din dreapta
- Rezultatul: explorare sistematică de sus în jos

### Algoritm Recursiv

```c
void preorder_recursiv(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }
    
    // Procesează root
    printf("%d ", root->data);
    
    // Procesează subarborele stâng
    preorder_recursiv(root->left);
    
    // Procesează subarborele drept
    preorder_recursiv(root->right);
}
```

### Algoritm Iterativ (cu Stack)

```c
void preorder_iterativ(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }
    
    struct TreeNode* stack[1000];
    int top = -1;
    
    top++;
    stack[top] = root;
    
    while (top >= 0) {
        struct TreeNode* current = stack[top];
        top--;
        
        printf("%d ", current->data);
        
        // Adaugă right primul (pentru a fi procesat ultimul)
        if (current->right != NULL) {
            top++;
            stack[top] = current->right;
        }
        
        // Adaugă left ultimul (pentru a fi procesat primul)
        if (current->left != NULL) {
            top++;
            stack[top] = current->left;
        }
    }
}
```

### Cum Funcționează

```
Tree:
    1
   / \
  2   3
 / \
4   5

Preorder: 1 -> 2 -> 4 -> 5 -> 3
```

### Complexitate

- **Timp**: O(n) - vizitează fiecare nod o dată
- **Spațiu Recursiv**: O(h) - unde h este înălțimea
- **Spațiu Iterativ**: O(h) - stack

### Exemple din Viața Reală

1. **Printare expresii**: Afișează expresii prefix
2. **Copiere structură**: Copiază structura de sus în jos
3. **Serializare**: Serializează arborele

## 🎯 Concepte Cheie

1. **Root-Left-Right**: Ordinea de vizitare
2. **Recursivitate**: Natural pentru tree-uri
3. **Stack pentru iterativ**: Simulează recursivitatea
4. **O(n) timp**: Parcurge toate nodurile

## 📝 Exemple Practice

```c
// Calculează suma tuturor nodurilor
int suma_preorder(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }
    
    return root->data + 
           suma_preorder(root->left) + 
           suma_preorder(root->right);
}
```

## 🔗 Legături

- Concepte anterioare: Binary Tree - Creare și Inserare (Day 77)
- Concepte următoare: Binary Tree - Parcurgere Inorder (Day 79)

## 💻 Probleme LeetCode

- [Binary Tree Preorder Traversal](https://leetcode.com/problems/binary-tree-preorder-traversal/)
