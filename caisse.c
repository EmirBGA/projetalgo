/*
 * caisse.c - Module 1 : Caisse
 * Responsable : Imane
 */

#include <stdio.h>
#include "caisse.h"

void caisse_init(Caisse *c)
{
    for (int i = 0; i < NB_PIECES; i++) {
        c->nb_pieces[i] = 0;
    }
}

int caisse_valeur_piece(int i)
{
    int valeurs[NB_PIECES] = {200, 100, 50, 20, 10, 5};

    if (i < 0 || i >= NB_PIECES) {
        return 0;
    }
    return valeurs[i];
}

void caisse_ajouter_pieces(Caisse *c, int i, int quantite)
{
    if (i >= 0 && i < NB_PIECES && quantite > 0) {
        c->nb_pieces[i] += quantite;
    }
}

int caisse_total(Caisse *c)
{
    int total = 0;

    for (int i = 0; i < NB_PIECES; i++) {
        total += c->nb_pieces[i] * caisse_valeur_piece(i);
    }
    return total;
}

int caisse_encaisser(Caisse *c, int valeur)
{
    for (int i = 0; i < NB_PIECES; i++) {
        if (caisse_valeur_piece(i) == valeur) {
            c->nb_pieces[i]++;
            return 1;
        }
    }
    return 0;
}

int caisse_rendre_monnaie(Caisse *c, int montant)
{
    Caisse copie = *c;             /* on essaie sur une copie */
    int rendues[NB_PIECES] = {0};  /* pièces à rendre */
    int reste = montant;

    if (montant < 0) {
        return 0;
    }

    /* de la plus grosse pièce à la plus petite */
    for (int i = 0; i < NB_PIECES; i++) {
        int valeur = caisse_valeur_piece(i);

        while (reste >= valeur && copie.nb_pieces[i] > 0) {
            reste -= valeur;
            copie.nb_pieces[i]--;
            rendues[i]++;
        }
    }

    if (reste != 0) {
        return 0;                  /* impossible : la caisse ne change pas */
    }

    *c = copie;                    /* on valide */

    for (int i = 0; i < NB_PIECES; i++) {
        if (rendues[i] > 0) {
            printf("Rendu : %d x ", rendues[i]);
            afficher_montant(caisse_valeur_piece(i));
            printf("\n");
        }
    }
    return 1;
}

void caisse_afficher(Caisse *c)
{
    printf("--- Etat de la caisse ---\n");
    for (int i = 0; i < NB_PIECES; i++) {
        afficher_montant(caisse_valeur_piece(i));
        printf(" : %d\n", c->nb_pieces[i]);
    }
    printf("Total : ");
    afficher_montant(caisse_total(c));
    printf("\n");
}

void afficher_montant(int centimes)
{
    printf("%d,%02d EUR", centimes / 100, centimes % 100);
}
