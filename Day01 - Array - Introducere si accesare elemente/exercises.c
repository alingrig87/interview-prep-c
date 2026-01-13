/*
 * Day 01 - Arrays: Introducere și Bazele
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>

/* ============================================
 * EXERCIȚIU 1: Afișare Array
 * ============================================
 * 
 * Scrie o funcție care primește un array de numere întregi
 * și dimensiunea sa, apoi afișează toate elementele.
 * 
 * HINT: Folosește un loop pentru a parcurge array-ul
 * HINT: Funcția ar putea să se numească ceva de genul "afisare" sau "print"
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5], n = 5
 * Output: 1 2 3 4 5
 */
void exercitiu1() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția care afișează array-ul
    // TODO: Apelează funcția cu array-ul de test
}

/* ============================================
 * EXERCIȚIU 2: Sumă Elemente
 * ============================================
 * 
 * Scrie o funcție care calculează suma tuturor elementelor
 * dintr-un array de numere întregi.
 * 
 * HINT: Inițializează o variabilă sumă cu 0
 * HINT: Parcurge array-ul și adună fiecare element la sumă
 * HINT: Returnează suma calculată
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5], n = 5
 * Output: 15
 */
void exercitiu2() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția care calculează suma
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 3: Găsire Element Maxim
 * ============================================
 * 
 * Scrie o funcție care găsește elementul maxim dintr-un array.
 * 
 * HINT: Presupune că primul element este maxim
 * HINT: Parcurge restul elementelor și compară cu maximul curent
 * HINT: Dacă găsești un element mai mare, actualizează maximul
 * 
 * Exemplu:
 * Input: arr = [3, 7, 2, 9, 1], n = 5
 * Output: 9
 */
void exercitiu3() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția care găsește maximul
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 4: Găsire Element Minim
 * ============================================
 * 
 * Scrie o funcție care găsește elementul minim dintr-un array.
 * 
 * HINT: Similar cu exercițiul anterior, dar caută minimul
 * 
 * Exemplu:
 * Input: arr = [3, 7, 2, 9, 1], n = 5
 * Output: 1
 */
void exercitiu4() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția care găsește minimul
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * EXERCIȚIU 5: Numărare Elemente Pare
 * ============================================
 * 
 * Scrie o funcție care numără câte elemente pare sunt în array.
 * 
 * HINT: Folosește operatorul modulo (%) pentru a verifica dacă un număr este par
 * HINT: Un număr este par dacă număr % 2 == 0
 * 
 * Exemplu:
 * Input: arr = [1, 2, 3, 4, 5, 6], n = 6
 * Output: 3 (elementele 2, 4, 6 sunt pare)
 */
void exercitiu5() {
    // TODO: Declară un array de test
    // TODO: Scrie funcția care numără elementele pare
    // TODO: Apelează funcția și afișează rezultatul
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 01 - Arrays: Introducere și Bazele ===\n\n");
    
    printf("Exercițiu 1: Afișare Array\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Sumă Elemente\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Element Maxim\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Element Minim\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Numărare Elemente Pare\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

