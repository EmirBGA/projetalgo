/*
 * boissons.h - Module 2 : Boissons
 * Responsable : Safia
 *
 * Les 5 boissons sont numérotées de 0 à 4 dans le catalogue (un tableau) :
 * 0 = cappuccino (80), 1 = expresso (70), 2 = chocolat (120),
 * 3 = thé citron (110), 4 = potage (180). Prix en centimes.
 */

#ifndef BOISSONS_H
#define BOISSONS_H

#define NB_BOISSONS 5

/* Une boisson : son nom, son prix et son stock */
typedef struct {
    char nom[30];
    int prix;
    int stock;
} Boisson;

/* Remplit le catalogue avec les noms et les prix, stocks à 0 */
void boissons_init(Boisson catalogue[]);

/* Ajoute des boissons au stock (stock de départ, approvisionnement) */
void boissons_approvisionner(Boisson catalogue[], int i, int quantite);

/* Sert la boisson numéro i : enlève 1 au stock.
 * Renvoie 1 si c'est fait, 0 s'il n'y en a plus. */
int boissons_servir(Boisson catalogue[], int i);

/* Affiche le menu : numéro, nom et prix des boissons disponibles */
void boissons_afficher_menu(Boisson catalogue[]);

/* Affiche le stock de chaque boisson */
void boissons_afficher_stocks(Boisson catalogue[]);

#endif
