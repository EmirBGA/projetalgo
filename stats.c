/*
 * stats.c - Module 4 : Statistiques
 * Responsable : Emir
 */

#include <stddef.h>
#include <stdio.h>

#include "stats.h"

void stats_init(Stats *s)
{
    int jour;
    int boisson;

    if (s == NULL) {
        printf("Erreur : statistiques indisponibles.\n");
        return;
    } 

    /* Les lignes representent les jours, les colonnes les boissons. */
    for (jour = 0; jour < NB_JOURS; jour++) {
        for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
            s->ventes[jour][boisson] = 0;
        }
    }

    s->jour = 0;
}

void stats_enregistrer_vente(Stats *s, int i)
{
    if (s == NULL) {
        printf("Erreur : statistiques indisponibles.\n");
        return;
    }

    if (s->jour < 0 || s->jour >= NB_JOURS ||
        i < 0 || i >= NB_BOISSONS) {
        printf("Erreur : jour ou boisson invalide.\n");
        return;
    }

    s->ventes[s->jour][i]++;
}

void stats_cloturer_jour(Stats *s)
{
    if (s == NULL) {
        printf("Erreur : statistiques indisponibles.\n");
        return;
    }

    s->jour++;

    /* Apres le 7e jour, on commence une nouvelle semaine a zero. */
    if (s->jour >= NB_JOURS) {
        stats_init(s);
        printf("Fin de la semaine : les statistiques repartent a zero.\n");
    }
}

void stats_afficher_bilan_jour(Stats *s, Boisson catalogue[])
{
    int boisson;
    int nombre;
    int recette = 0;

    if (s == NULL || s->jour < 0 || s->jour >= NB_JOURS) {
        printf("Erreur : statistiques indisponibles.\n");
        return;
    }

    printf("--- Bilan du jour %d ---\n", s->jour + 1);
    for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
        nombre = s->ventes[s->jour][boisson];
        printf("%s : %d\n", catalogue[boisson].nom, nombre);
        recette += nombre * catalogue[boisson].prix;
    }

    /* La recette est en centimes. */
    printf("Recette du jour : %d,%02d EUR\n", recette / 100, recette % 100);
}

void stats_afficher_bilan_semaine(Stats *s, Boisson catalogue[])
{
    int jour;
    int boisson;
    int nombre;
    int recette = 0;

    if (s == NULL) {
        printf("Erreur : statistiques indisponibles.\n");
        return;
    }

    printf("--- Bilan de la semaine ---\n");
    for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
        /* On additionne la colonne de cette boisson sur les 7 jours. */
        nombre = 0;
        for (jour = 0; jour < NB_JOURS; jour++) {
            nombre += s->ventes[jour][boisson];
        }
        printf("%s : %d\n", catalogue[boisson].nom, nombre);
        recette += nombre * catalogue[boisson].prix;
    }

    printf("Recette de la semaine : %d,%02d EUR\n", recette / 100, recette % 100);
}
