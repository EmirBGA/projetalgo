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
