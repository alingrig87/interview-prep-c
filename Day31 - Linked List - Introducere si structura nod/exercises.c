/*
 * Day 31 - Linked List: Introducere și Structură Nod
 * 
 * INSTRUCȚIUNI:
 * - Scrie codul pentru fiecare exercițiu în funcțiile corespunzătoare
 * - Nu uita să incluzi bibliotecile necesare
 * - Testează codul cu input-uri diferite
 */

#include <stdio.h>
#include <stdlib.h>

// Structură pentru nod
struct Node {
    int data;
    struct Node* next;
};

/* ============================================
 * EXERCIȚIU 1: Creare Nod
 * ============================================
 * 
 * Scrie o funcție care creează un nou nod cu o valoare dată.
 * 
 * HINT: Alocă memorie pentru nod folosind malloc
 * HINT: Setează data și next = NULL
 * HINT: Returnează pointer-ul la nod
 * 
 * Exemplu:
 * Input: val = 5
 * Output: Un nod cu data = 5, next = NULL
 */
void exercitiu1() {
    // TODO: Scrie funcția createNode
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 2: Creare Listă Simplă
 * ============================================
 * 
 * Scrie o funcție care creează o listă simplă cu 3 noduri.
 * 
 * HINT: Creează 3 noduri
 * HINT: Leagă-le împreună: nod1->next = nod2, nod2->next = nod3
 * 
 * Exemplu:
 * Input: valori = [1, 2, 3]
 * Output: Listă: 1 -> 2 -> 3 -> NULL
 */
void exercitiu2() {
    // TODO: Scrie funcția care creează o listă simplă
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 3: Afișare Listă
 * ============================================
 * 
 * Scrie o funcție care afișează toate elementele unei liste.
 * 
 * HINT: Parcurge lista de la head
 * HINT: Afișează data fiecărui nod
 * HINT: Continuă până când next == NULL
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> NULL
 * Output: 1 2 3
 */
void exercitiu3() {
    // TODO: Scrie funcția de afișare
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 4: Numărare Noduri
 * ============================================
 * 
 * Scrie o funcție care numără câte noduri sunt într-o listă.
 * 
 * HINT: Parcurge lista și incrementează un contor
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> NULL
 * Output: 3
 */
void exercitiu4() {
    // TODO: Scrie funcția care numără nodurile
    // TODO: Testează funcția
}

/* ============================================
 * EXERCIȚIU 5: Eliberare Memorie
 * ============================================
 * 
 * Scrie o funcție care eliberează memoria alocată pentru o listă.
 * 
 * HINT: Parcurge lista și eliberează fiecare nod folosind free
 * HINT: Atenție: salvează next înainte de a elibera nodul curent
 * 
 * Exemplu:
 * Input: Listă: 1 -> 2 -> 3 -> NULL
 * Output: Memoria eliberată
 */
void exercitiu5() {
    // TODO: Scrie funcția de eliberare memorie
    // TODO: Testează funcția
}

/* ============================================
 * MAIN - Testează toate exercițiile
 * ============================================
 */
int main() {
    printf("=== Day 31 - Linked List: Introducere și Structură Nod ===\n\n");
    
    printf("Exercițiu 1: Creare Nod\n");
    exercitiu1();
    printf("\n");
    
    printf("Exercițiu 2: Creare Listă Simplă\n");
    exercitiu2();
    printf("\n");
    
    printf("Exercițiu 3: Afișare Listă\n");
    exercitiu3();
    printf("\n");
    
    printf("Exercițiu 4: Numărare Noduri\n");
    exercitiu4();
    printf("\n");
    
    printf("Exercițiu 5: Eliberare Memorie\n");
    exercitiu5();
    printf("\n");
    
    return 0;
}

