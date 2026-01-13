# Day 28 - Arrays: Probleme cu Frecvențe

## 📚 Teorie

### Probleme cu Frecvențe

Probleme care necesită numărarea frecvențelor elementelor:

1. **Top K Frequent Elements**
2. **Frequency Sort**
3. **Find All Duplicates**
4. **Group Anagrams**

### Hash Table pentru Frecvențe

```c
void countFrequencies(int arr[], int n) {
    // Folosește hash table pentru a număra frecvențele
    int freq[MAX_SIZE] = {0};
    
    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }
    
    // Procesează frecvențele
}
```

### Strategii

- **Hash Table**: O(1) lookup pentru frecvențe
- **Sortare**: Sortează după frecvență
- **Heap**: Pentru top K elemente

## 🎯 Concepte Cheie

1. **Hash pentru tracking**: Ține evidența frecvențelor
2. **Procesare**: Sortează sau filtrează după frecvență
3. **Optimizare**: Folosește structuri de date eficiente

## 📝 Exemple Practice

Rezolvă probleme care necesită numărarea și procesarea frecvențelor.

## 🔗 Legături

- Concepte anterioare: Element Majoritar (Day 27)
- Concepte următoare: Probleme cu Indici (Day 29)


