/*
 * caisse.h - Module 1 : Caisse
 * Responsable : Imane
 *
 * Tous les montants sont en centimes : 120 pour 1,20 EUR.
 * Les 6 pièces sont numérotées de 0 à 5 :
 * 0 = 2 EUR, 1 = 1 EUR, 2 = 0,50 EUR, 3 = 0,20 EUR, 4 = 0,10 EUR, 5 = 0,05 EUR
 */

#ifndef CAISSE_H
#define CAISSE_H

#define NB_PIECES 6

/* La caisse : le nombre de pièces de chaque sorte */
typedef struct {
    int nb_pieces[NB_PIECES];
} Caisse;

/* Met toutes les pièces à 0 */
void caisse_init(Caisse *c);

/* Valeur en centimes de la pièce numéro i (200, 100, 50, 20, 10, 5) */
int caisse_valeur_piece(int i);

/* Ajoute des pièces de la sorte i (fond de caisse, approvisionnement) */
void caisse_ajouter_pieces(Caisse *c, int i, int quantite);

/* Renvoie le total de la caisse en centimes */
int caisse_total(Caisse *c);

/* Le client insère une pièce de 'valeur' centimes.
 * Renvoie 1 si la pièce est acceptée (elle entre dans la caisse), 0 sinon. */
int caisse_encaisser(Caisse *c, int valeur);

/* Rend 'montant' centimes avec les pièces de la caisse et les affiche.
 * Renvoie 1 si c'est possible, 0 sinon (la caisse ne change pas).
 * Sert aussi au remboursement : on rend tout ce que le client a payé. */
int caisse_rendre_monnaie(Caisse *c, int montant);

/* Affiche l'état de la caisse (pièces et total) */
void caisse_afficher(Caisse *c);

/* Affiche un montant en euros : 120 devient 1,20 EUR */
void afficher_montant(int centimes);

#endif
