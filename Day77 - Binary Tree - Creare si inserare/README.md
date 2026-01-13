# Day 77 - Binary Tree: Creare și Inserare

## 📚 Teorie

### Creare Nod

```c
struct TreeNode* createNode(int data) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}
```

### Inserare Level Order

```c
struct TreeNode* insertLevelOrder(int arr[], int n, int i) {
    if (i >= n || arr[i] == -1) return NULL;
    
    struct TreeNode* root = createNode(arr[i]);
    root->left = insertLevelOrder(arr, n, 2*i + 1);
    root->right = insertLevelOrder(arr, n, 2*i + 2);
    
    return root;
}
```

### Creare din Array

Pentru array `[1, 2, 3, 4, 5]`:
- Root = arr[0] = 1
- Left child = arr[1] = 2
- Right child = arr[2] = 3
- Left of 2 = arr[3] = 4
- Right of 2 = arr[4] = 5

### Complexitate

- **Creare**: O(n)
- **Inserare**: O(n)

## 🎯 Concepte Cheie

1. **Creare nod**: Alocare memorie
2. **Level order**: Inserare nivel cu nivel
3. **Array representation**: Reprezentare ca array

## 📝 Exemple Practice

Creează binary trees din array-uri.

## 🔗 Legături

- Concepte anterioare: Structură (Day 76)
- Concepte următoare: Parcurgere Preorder (Day 78)


