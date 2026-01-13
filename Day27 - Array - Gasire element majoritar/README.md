# Day 27 - Arrays: Găsire Element Majoritar

## 📚 Teorie

### Problema Element Majoritar

Găsește elementul care apare de mai mult de n/2 ori într-un array.

### Algoritm Boyer-Moore

```c
int majorityElement(int arr[], int n) {
    int candidate = arr[0];
    int count = 1;
    
    // Faza 1: Găsește candidatul
    for (int i = 1; i < n; i++) {
        if (arr[i] == candidate) {
            count++;
        } else {
            count--;
            if (count == 0) {
                candidate = arr[i];
                count = 1;
            }
        }
    }
    
    // Faza 2: Verifică dacă candidatul este majoritar
    count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate) {
            count++;
        }
    }
    
    return (count > n/2) ? candidate : -1;
}
```

### De Ce Funcționează?

- Dacă un element apare > n/2 ori, va "supraviețui" algoritmului
- Algoritmul elimină perechi de elemente diferite
- Elementul majoritar rămâne

### Complexitate

- **Timp**: O(n) - două treceri
- **Spațiu**: O(1)

## 🎯 Concepte Cheie

1. **Boyer-Moore**: Algoritm elegant pentru element majoritar
2. **Două faze**: Găsire candidat + verificare
3. **Eficiență**: O(n) timp, O(1) spațiu

## 📝 Exemple Practice

Array: `[2, 2, 1, 1, 1, 2, 2]`
- Candidat: 2
- Verificare: 2 apare 4 ori > 7/2 → **2 este majoritar**

## 🔗 Legături

- Concepte anterioare: Rotire Array (Day 26)
- Concepte următoare: Probleme cu Frecvențe (Day 28)


