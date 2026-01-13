/*
 * Day 02 - Arrays: Parcurgere și Căutare Liniară
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>

/* ============================================
 * EXERCIȚIU 1: Parcurgere Inversă
 * ============================================
 * 
 * Scrie o funcție care afișează elementele unui array
 * în ordine inversă (de la sfârșit la început).
 * 
 * HINT: Începe de la ultimul index (n-1) și mergi până la 0
 * HINT: Folosește un loop care decrementează indexul
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5], n = 5
 * Output: 5 4 3 2 1
 */
void exercitiu1() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția care afișează array-ul invers
    // TODO: Apelează funcția cu array-ul de test
}

/* ============================================
 * EXERCIȚIU 2: Căutare Liniară - Găsire Index
 * ============================================
 * 
 * Scrie o funcție care caută un element într-un array
 * și returnează indexul său. Dacă nu există, returnează -1.
 * 
 * HINT: Parcurge array-ul de la început
 * HINT: Compară fiecare element cu valoarea căutată
 * HINT: Dacă găsești, returnează indexul imediat
 * HINT: Dacă ajungi la sfârșit, returnează -1
 * 
 * Exemplu:
 * Input: arr = [5, 2, 8, 1, 9], n = 5, target = 8
 * Output: 2 (elementul 8 este la index 2)
 */
void exercitiu2() {
    // TODO: Declară un array de test și o valoare de căutat
    // TODO: Scrie funcția de căutare liniară
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 3: Verificare Existență
 * ============================================
 * 
 * Scrie o funcție care verifică dacă un element există în array.
 * Returnează 1 dacă există, 0 dacă nu există.
 * 
 * HINT: Similar cu exercițiul anterior, dar returnează 1/0 în loc de index
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5], n = 5, target = 3
 * Output: 1 (există)
 * 
 * Input: arr = [1, 2, 3, 4, 5], n = 5, target = 10
 * Output: 0 (nu există)
 */
void exercitiu3() {
    // TODO: Declară un array de test și o valoare de căutat
    // TODO: Scrie funcția care verifică existența
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 4: Numărare Apariții
 * ============================================
 * 
 * Scrie o funcție care numără de câte ori apare un element în array.
 * 
 * HINT: Parcurge întreg array-ul
 * HINT: Folosește un contor care se incrementează când găsești elementul
 * 
 * Exemplu:
 * Input: arr = [1, 2, 2, 3, 2, 4], n = 6, target = 2
 * Output: 3 (elementul 2 apare de 3 ori)
 */
void exercitiu4() {
    // TODO: Declară un array de test și o valoare de căutat
    // TODO: Scrie funcția care numără aparițiile
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 5: Găsire Ultimul Index
 * ============================================
 * 
 * Scrie o funcție care găsește ultimul index unde apare un element.
 * Dacă elementul apare de mai multe ori, returnează ultimul index.
 * 
 * HINT: Parcurge array-ul de la sfârșit la început
 * HINT: Sau parcurge normal și actualizează indexul de fiecare dată când găsești
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 2, 4, 2], n = 6, target = 2
 * Output: 5 (ultimul 2 este la index 5)
 */
void exercitiu5() {
    // TODO: Declară un array de test și o valoare de căutat
    // TODO: Scrie funcția care găsește ultimul index
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 02 - Arrays: Parcurgere și Căutare Liniară ===\n\n");
    
    printf("Exercițiu 1: Parcurgere Inversă\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Căutare Liniară - Index\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Verificare Existență\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Numărare Apariții\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Ultimul Index\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

