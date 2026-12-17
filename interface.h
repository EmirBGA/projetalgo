/*
 * interface.h - Module 3 : Interface (avec main.c)
 * Responsable : Sirine
 *
 * Menu principal : 1 à 5 = boissons, 6 = bilan du jour, 7 = bilan de la semaine,
 * 8 = état de la caisse (code), 9 = menu propriétaire (code).
 * Le programme ne doit jamais planter sur une saisie invalide.
 */

#ifndef INTERFACE_H
#define INTERFACE_H

#include "caisse.h"
#include "boissons.h"
#include "stats.h"

/* Toute la machine dans une seule structure, créée dans main.
 * On la passe aux fonctions : pas besoin de variable globale. */
typedef struct {
    Caisse caisse;
    Boisson catalogue[NB_BOISSONS];
    Stats stats;
    int code;
} Machine;

/* Demande un entier entre min et max, et redemande tant que la saisie est invalide */
int saisir_entier(char invite[], int min, int max);

/* Au démarrage : saisit le fond de caisse, les stocks et le code propriétaire */
void machine_initialiser(Machine *m);

/* Demande le code : renvoie 1 s'il est bon, 0 sinon */
int verifier_code(Machine *m);

/* Une vente : paiement pièce par pièce, puis monnaie rendue ou remboursement */
void faire_une_vente(Machine *m, int i);

/* Menu propriétaire : approvisionner, clôturer la journée, arrêter.
 * Renvoie 1 si la machine doit s'arrêter, 0 sinon. */
int menu_proprietaire(Machine *m);

/* Boucle principale : affiche le menu et traite les choix jusqu'à l'arrêt */
void boucle_principale(Machine *m);

#endif
