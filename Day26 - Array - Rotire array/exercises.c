/*
 * Day 26 - Arrays: Rotire array
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>

/* ============================================
 * EXERCIȚIU 1: Rotire Array la Stânga cu K Poziții
 * ============================================
 * 
 * Scrie o funcție care rotește un array la stânga cu k poziții.
 * 
 * HINT: Folosește reverse: reverse primele k, reverse restul, reverse tot
 * HINT: Sau folosește un array auxiliar
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5], n = 5, k = 2
 * Output: arr = [3, 4, 5, 1, 2]
 */
void exercitiu1() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția de rotire la stânga
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 2: Rotire Array la Dreapta cu K Poziții
 * ============================================
 * 
 * Scrie o funcție care rotește un array la dreapta cu k poziții.
 * 
 * HINT: Similar cu rotirea la stânga, dar k = n - k
 * HINT: Sau reverse tot, reverse primele k, reverse restul
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5], n = 5, k = 2
 * Output: arr = [4, 5, 1, 2, 3]
 */
void exercitiu2() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția de rotire la dreapta
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 3: Rotire Array cu O(1) Spațiu
 * ============================================
 * 
 * Scrie o funcție care rotește un array folosind doar O(1) spațiu suplimentar.
 * 
 * HINT: Folosește metoda reverse (fără array auxiliar)
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5], n = 5, k = 2
 * Output: arr = [3, 4, 5, 1, 2]
 */
void exercitiu3() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția cu O(1) spațiu
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 4: Rotire Array Circular
 * ============================================
 * 
 * Scrie o funcție care rotește un array circular (ultimul element
 * este urmat de primul) cu k poziții.
 * 
 * HINT: Folosește modulo pentru a gestiona wraparound
 * HINT: Noua poziție = (poziție_veche + k) % n
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5], n = 5, k = 2
 * Output: arr = [4, 5, 1, 2, 3]
 */
void exercitiu4() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția pentru rotire circulară
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 5: Rotire Array 2D (Matrix)
 * ============================================
 * 
 * Scrie o funcție care rotește o matrice pătrată cu 90 de grade în sensul acelor de ceasornic.
 * 
 * HINT: Transposează matricea, apoi inversează fiecare rând
 * HINT: Sau folosește rotirea directă: matrix[i][j] -> matrix[j][n-1-i]
 * 
 * Exemplu:
 * Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
 * Output: matrix = [[7,4,1],[8,5,2],[9,6,3]]
 */
void exercitiu5() {
    // TODO: Declară o matrice de test
    // TODO: Scrie funcția de rotire matrice
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 26 - Arrays: Rotire array ===\n\n");
    
    printf("Exercițiu 1: Rotire Array la Stânga cu K Poziții\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Rotire Array la Dreapta cu K Poziții\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Rotire Array cu O(1) Spațiu\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Rotire Array Circular\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Rotire Array 2D (Matrix)\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

