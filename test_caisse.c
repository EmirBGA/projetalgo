#include <stdio.h>
#include "caisse.h"

int main(void)
{
    Caisse c;

    caisse_init(&c);
    caisse_ajouter_pieces(&c, 3, 2);   /* 2 pieces de 0,20 EUR */

    /* boisson a 0,80 EUR payee avec 1 EUR */
    caisse_encaisser(&c, 100);
    printf("Test 1 (attendu 1) : %d\n", caisse_rendre_monnaie(&c, 20));

    /* impossible : aucune piece de 0,05 EUR */
    printf("Test 2 (attendu 0) : %d\n", caisse_rendre_monnaie(&c, 5));

    /* piece refusee */
    printf("Test 3 (attendu 0) : %d\n", caisse_encaisser(&c, 3));

    caisse_afficher(&c);       /* total attendu : 1,20 EUR */
    return 0;
}
