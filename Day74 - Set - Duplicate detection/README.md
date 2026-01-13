# Day 74 - Set: Duplicate Detection

## 📚 Teorie

### Găsire Duplicate

Folosește set pentru a detecta duplicate eficient.

### Algoritm

```c
int* findDuplicates(int arr[], int n, int* returnSize) {
    struct Set* seen = createSet();
    struct Set* duplicates = createSet();
    
    for (int i = 0; i < n; i++) {
        if (contains(seen, arr[i])) {
            add(duplicates, arr[i]);
        } else {
            add(seen, arr[i]);
        }
    }
    
    // Returnează duplicatele
}
```

### Verificare Duplicate

```c
int hasDuplicates(int arr[], int n) {
    struct Set* seen = createSet();
    
    for (int i = 0; i < n; i++) {
        if (contains(seen, arr[i])) {
            return 1; // Are duplicate
        }
        add(seen, arr[i]);
    }
    
    return 0; // Nu are duplicate
}
```

### Eliminare Duplicate

```c
int removeDuplicates(int arr[], int n) {
    struct Set* seen = createSet();
    int writeIndex = 0;
    
    for (int i = 0; i < n; i++) {
        if (!contains(seen, arr[i])) {
            arr[writeIndex++] = arr[i];
            add(seen, arr[i]);
        }
    }
    
    return writeIndex; // Noua dimensiune
}
```

### Complexitate

- **Timp**: O(n)
- **Spațiu**: O(n)

## 🎯 Concepte Cheie

1. **Set pentru tracking**: O(1) verificare
2. **Eficiență**: O(n) în loc de O(n²)
3. **Unicitate**: Set elimină duplicatele automat

## 📝 Exemple Practice

Detectează și elimină duplicate folosind set.

## 🔗 Legături

- Concepte anterioare: Union Intersection (Day 73)
- Concepte următoare: Probleme Practice (Day 75)


