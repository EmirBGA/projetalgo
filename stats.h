/*
 * stats.h - Module 4 : Statistiques
 * Responsable : Emir
 *
 * ventes[j][b] = nombre de boissons b vendues le jour j.
 * Une semaine = 7 jours.
 */

#ifndef STATS_H
#define STATS_H

#include "boissons.h"

#define NB_JOURS 7

/* Le tableau 2D des ventes (jours x boissons) et le jour en cours (0 à 6) */
typedef struct {
    int ventes[NB_JOURS][NB_BOISSONS];
    int jour;
} Stats;

/* Met toutes les ventes à 0 et le jour à 0 */
void stats_init(Stats *s);

/* Note la vente de la boisson numéro i pour le jour en cours */
void stats_enregistrer_vente(Stats *s, int i);

/* Termine la journée : passe au jour suivant */
void stats_cloturer_jour(Stats *s);

/* Affiche le bilan du jour : boissons vendues et recette */
void stats_afficher_bilan_jour(Stats *s, Boisson catalogue[]);

/* Affiche le bilan de la semaine : boissons vendues et recette */
void stats_afficher_bilan_semaine(Stats *s, Boisson catalogue[]);

#endif
