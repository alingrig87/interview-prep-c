/*
 * Day 19 - Arrays: Sliding Window - Lungime fixă
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>

/* ============================================
 * EXERCIȚIU 1: Sumă Maximă Subarray de Lungime K
 * ============================================
 * 
 * Scrie o funcție care găsește suma maximă a unui subarray
 * de lungime exactă k.
 * 
 * HINT: Folosește sliding window de lungime fixă k
 * HINT: Calculează suma primului window
 * HINT: Pentru fiecare următor window, scade primul și adaugă noul element
 * 
 * Exemplu:
 * Input: arr = [2, 1, 5, 1, 3, 2], n = 6, k = 3
 * Output: 9 (subarray [5, 1, 3])
 */
void exercitiu1() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția cu window fix
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 2: Media Maximă Subarray de Lungime K
 * ============================================
 * 
 * Scrie o funcție care găsește media maximă a unui subarray
 * de lungime exactă k.
 * 
 * HINT: Similar cu exercițiul anterior, dar calculează media
 * 
 * Exemplu:
 * Input: arr = [1, 12, -5, -6, 50, 3], n = 6, k = 4
 * Output: 12.75 (subarray [12, -5, -6, 50])
 */
void exercitiu2() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția care găsește media maximă
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 3: Găsire Toate Subarray-urile de Lungime K
 * ============================================
 * 
 * Scrie o funcție care găsește toate subarray-urile de lungime k
 * și le afișează.
 * 
 * HINT: Folosește sliding window de lungime fixă
 * HINT: Parcurge array-ul și extrage fiecare subarray
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5], n = 5, k = 3
 * Output: [1,2,3], [2,3,4], [3,4,5]
 */
void exercitiu3() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția care găsește toate subarray-urile
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 4: Sumă Minimă Subarray de Lungime K
 * ============================================
 * 
 * Scrie o funcție care găsește suma minimă a unui subarray
 * de lungime exactă k.
 * 
 * HINT: Similar cu exercițiul 1, dar cauți minimul
 * 
 * Exemplu:
 * Input: arr = [2, 1, 5, 1, 3, 2], n = 6, k = 3
 * Output: 4 (subarray [2, 1, 1])
 */
void exercitiu4() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția care găsește suma minimă
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 5: Subarray de Lungime K cu Sumă Țintă
 * ============================================
 * 
 * Scrie o funcție care verifică dacă există un subarray
 * de lungime exactă k cu suma egală cu ținta.
 * 
 * HINT: Folosește sliding window de lungime k
 * HINT: Verifică dacă suma window-ului curent este egală cu ținta
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5], n = 5, k = 3, target = 9
 * Output: 1 (subarray [2, 3, 4] are suma 9)
 */
void exercitiu5() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția care verifică existența
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 19 - Arrays: Sliding Window - Lungime fixă ===\n\n");
    
    printf("Exercițiu 1: Sumă Maximă Subarray de Lungime K\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Media Maximă Subarray de Lungime K\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Găsire Toate Subarray-urile de Lungime K\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Sumă Minimă Subarray de Lungime K\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Subarray de Lungime K cu Sumă Țintă\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

