# Day 01 - Arrays: Introducere și Accesare Elemente

## 📚 Teorie

### Ce este un Array?

Un **Array** (vector) este o structură de date care stochează elemente de același tip într-o ordine secvențială în memorie. Este una dintre cele mai fundamentale structuri de date în programare.

### Analogie din Viața Reală

Imaginează-ți un **șir de cutii poștale** într-un bloc:
- Fiecare cutie are un **număr** (indicele)
- Poți accesa direct orice cutie cunoscând numărul ei
- Toate cutiile sunt aranjate una lângă alta
- Dacă știi unde începe primul element, poți calcula poziția oricărui element

### Structură în C

```c
int arr[10];  // Array de 10 numere întregi
```

### Caracteristici Cheie

1. **Accesare directă**: O(1) - poți accesa orice element instant
2. **Dimensiune fixă**: Trebuie să știi dimensiunea la declarare
3. **Memorie contiguă**: Elementele sunt stocate unul lângă altul
4. **Indici de la 0**: Primul element este la poziția 0

### Accesare Elemente

```c
int arr[5] = {10, 20, 30, 40, 50};

// Accesare element la poziția 0
int primul = arr[0];  // 10

// Accesare element la poziția 2
int al_treilea = arr[2];  // 30

// Modificare element
arr[1] = 25;  // Schimbă 20 în 25
```

### Exemple din Viața Reală

1. **Lista de note la școală**: Fiecare elev are o poziție fixă în listă
2. **Calendar**: Zilele lunii sunt numerotate de la 1 la 31 (în programare de la 0 la 30)
3. **Stocul unui magazin**: Fiecare produs are un loc fix pe raft
4. **Playlist de muzică**: Fiecare melodie are o poziție în listă

### Avantaje

- ✅ Accesare foarte rapidă la orice element
- ✅ Simplu de înțeles și folosit
- ✅ Eficient în memorie (fără overhead)
- ✅ Cache-friendly (elementele sunt aproape în memorie)

### Dezavantaje

- ❌ Dimensiune fixă (trebuie să știi dimensiunea la început)
- ❌ Inserare/ștergere costisitoare (trebuie să muți elemente)
- ❌ Nu poate crește sau scădea dinamic

## 🎯 Concepte Cheie

1. **Indice**: Poziția unui element în array (începe de la 0)
2. **Dimensiune**: Numărul total de elemente
3. **Accesare**: `arr[index]` - obține elementul la poziția index
4. **Modificare**: `arr[index] = valoare` - schimbă elementul

## 📝 Exemple Practice

```c
// Declarare și inițializare
int note[5] = {10, 9, 8, 7, 6};

// Accesare și afișare
printf("Prima notă: %d\n", note[0]);  // 10
printf("Ultima notă: %d\n", note[4]);  // 6

// Calculare medie
int suma = 0;
for (int i = 0; i < 5; i++) {
    suma += note[i];
}
float medie = suma / 5.0;
```

## 🔗 Legături

- Concepte următoare: Parcurgere și Căutare Liniară (Day 02)

## 💻 Probleme LeetCode

- [Array Tag](https://leetcode.com/tag/array/)
- [Two Sum](https://leetcode.com/problems/two-sum/)
- [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)
