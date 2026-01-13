# Day 62 - Hash Table: Funcții Hash

## 📚 Teorie

### Tipuri de Funcții Hash

### 1. Division Method

```c
int hash(int key, int tableSize) {
    return key % tableSize;
}
```

### 2. Multiplication Method

```c
int hash(int key, int tableSize) {
    double A = 0.6180339887; // (sqrt(5) - 1) / 2
    return (int)(tableSize * ((key * A) - (int)(key * A)));
}
```

### 3. Hash pentru String-uri

```c
int hashString(char* str, int tableSize) {
    int hash = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        hash = (hash * 31 + str[i]) % tableSize;
    }
    return hash;
}
```

### Proprietăți Bune

- **Uniformă**: Distribuie uniform
- **Rapidă**: Calcul eficient
- **Minimă coliziuni**: Reduce coliziunile

### Complexitate

- **Timp**: O(1) pentru calcul
- **Spațiu**: O(1)

## 🎯 Concepte Cheie

1. **Funcții hash**: Transformă chei în indici
2. **Uniformitate**: Distribuie uniform
3. **Eficiență**: Calcul rapid

## 📝 Exemple Practice

Implementează diferite funcții hash.

## 🔗 Legături

- Concepte anterioare: Concept Hash (Day 61)
- Concepte următoare: Coliziuni Chaining (Day 63)


