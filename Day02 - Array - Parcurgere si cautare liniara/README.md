# Day 02 - Arrays: Parcurgere și Căutare Liniară

## 📚 Teorie

### Parcurgere Liniară

**Parcurgerea liniară** (linear traversal) înseamnă să vizitezi fiecare element al array-ului o dată, de la început până la sfârșit.

### Analogie din Viața Reală

Imaginează-ți că cauți o **cheie într-un sertar**:
- Deschizi primul compartiment
- Verifici dacă cheia este acolo
- Dacă nu, treci la următorul
- Continui până găsești cheia sau până verifici toate compartimentele

### Parcurgere cu For Loop

```c
int arr[5] = {10, 20, 30, 40, 50};

// Parcurgere de la început la sfârșit
for (int i = 0; i < 5; i++) {
    printf("%d ", arr[i]);
}
// Output: 10 20 30 40 50
```

### Căutare Liniară (Linear Search)

**Căutarea liniară** este cel mai simplu algoritm de căutare: verifici fiecare element până găsești cel căutat.

### Algoritm

```c
int cautare_linara(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i;  // Găsit la poziția i
        }
    }
    return -1;  // Nu s-a găsit
}
```

### Complexitate

- **Timp**: O(n) - în cel mai rău caz verifici toate elementele
- **Spațiu**: O(1) - nu folosești memorie suplimentară

### Exemple din Viața Reală

1. **Căutare nume în agenda telefonică**: Parcurgi lista până găsești numele
2. **Verificare prețuri în magazin**: Parcurgi rafturile până găsești produsul dorit
3. **Căutare email în inbox**: Parcurgi emailurile până găsești cel căutat
4. **Verificare prezență la școală**: Parcurgi lista de elevi până găsești numele

### Când să Folosești Căutarea Liniară

✅ **Folosește când**:
- Array-ul este mic
- Array-ul nu este sortat
- Cauți o singură dată
- Nu ai nevoie de performanță maximă

❌ **Evită când**:
- Array-ul este foarte mare și sortat (folosește binary search)
- Cauți de multe ori (folosește hash table)

### Variante de Parcurgere

```c
// Parcurgere inversă (de la sfârșit la început)
for (int i = n - 1; i >= 0; i--) {
    printf("%d ", arr[i]);
}

// Parcurgere cu condiție
for (int i = 0; i < n; i++) {
    if (arr[i] > 0) {  // Doar elemente pozitive
        printf("%d ", arr[i]);
    }
}
```

## 🎯 Concepte Cheie

1. **Parcurgere**: Vizitarea fiecărui element o dată
2. **Căutare liniară**: Verificare secvențială până la găsire
3. **Complexitate O(n)**: Timp proporțional cu numărul de elemente
4. **Return -1**: Convenție pentru "nu s-a găsit"

## 📝 Exemple Practice

```c
// Găsește primul element par
int gaseste_par(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            return i;
        }
    }
    return -1;
}

// Numără elementele mai mari decât o valoare
int numara_mai_mari(int arr[], int n, int valoare) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > valoare) {
            count++;
        }
    }
    return count;
}
```

## 🔗 Legături

- Concepte anterioare: Introducere și Accesare (Day 01)
- Concepte următoare: Inserare și Ștergere (Day 03)

## 💻 Probleme LeetCode

- [Linear Search](https://leetcode.com/tag/array/)
- [Find All Numbers Disappeared in an Array](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/)
- [Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number/)

