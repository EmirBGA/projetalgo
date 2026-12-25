/*
 * boissons.c - Module 2 : Boissons
 * Responsable : Safia
 */

#include <stdio.h>
#include <string.h>
#include "boissons.h"

void boissons_init(Boisson catalogue[])
{
    /* strcpy copie un texte dans un tableau de char (= ne marche pas) */
    strcpy(catalogue[0].nom, "Cappuccino");
    catalogue[0].prix = 80;

    strcpy(catalogue[1].nom, "Expresso");
    catalogue[1].prix = 70;

    strcpy(catalogue[2].nom, "Chocolat");
    catalogue[2].prix = 120;

    strcpy(catalogue[3].nom, "The citron");
    catalogue[3].prix = 110;

    strcpy(catalogue[4].nom, "Potage");
    catalogue[4].prix = 180;

    for (int i = 0; i < NB_BOISSONS; i++) {
        catalogue[i].stock = 0;
    }
}

void boissons_approvisionner(Boisson catalogue[], int i, int quantite)
{
    /* numero ou quantite invalide : on ne fait rien */
    if (i >= 0 && i < NB_BOISSONS && quantite > 0) {
        catalogue[i].stock += quantite;
    }
}

int boissons_servir(Boisson catalogue[], int i)
{
    if (i < 0 || i >= NB_BOISSONS) {
        return 0;                  /* cette boisson n'existe pas */
    }
    if (catalogue[i].stock <= 0) {
        return 0;                  /* plus de stock */
    }
    catalogue[i].stock--;
    return 1;
}

void boissons_afficher_menu(Boisson catalogue[])
{
    printf("--- Menu ---\n");
    for (int i = 0; i < NB_BOISSONS; i++) {
        /* i va de 0 a 4, mais le client voit 1 a 5 */
        printf("%d. %s : %d,%02d EUR", i + 1, catalogue[i].nom,
               catalogue[i].prix / 100, catalogue[i].prix % 100);
        if (catalogue[i].stock <= 0) {
            printf(" (epuise)");
        }
        printf("\n");
    }
}

void boissons_afficher_stocks(Boisson catalogue[])
{
    printf("--- Stocks ---\n");
    for (int i = 0; i < NB_BOISSONS; i++) {
        printf("%s : %d", catalogue[i].nom, catalogue[i].stock);
        if (catalogue[i].stock <= 2) {
            printf("  stock bas !");
        }
        printf("\n");
    }
}
