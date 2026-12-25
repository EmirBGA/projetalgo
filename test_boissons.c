/* test_boissons.c - petit programme pour tester le module Boissons */

#include <stdio.h>
#include "boissons.h"

int main(void)
{
    Boisson catalogue[NB_BOISSONS];

    boissons_init(catalogue);
    boissons_approvisionner(catalogue, 0, 1);   /* 1 cappuccino */
    boissons_approvisionner(catalogue, 2, 5);   /* 5 chocolats */
    boissons_afficher_menu(catalogue);

    printf("Test 1 (attendu 1) : %d\n", boissons_servir(catalogue, 0));
    printf("Test 2, stock epuise (attendu 0) : %d\n", boissons_servir(catalogue, 0));
    printf("Test 3, numero invalide (attendu 0) : %d\n", boissons_servir(catalogue, 9));

    boissons_afficher_stocks(catalogue);        /* attendu : 0 cappuccino, 5 chocolats */
    return 0;
}
