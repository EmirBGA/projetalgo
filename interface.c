/*
 * interface.c - Module 3 : Interface
 * Responsable : Sirine
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include "interface.h"

/* Redemande tant que la saisie n'est pas un entier entre min et max */
int saisir_entier(char invite[], int min, int max)
{
    char ligne[64];
    char *fin;
    long valeur;
    int c;

    while (1) {
        printf("%s", invite);
        fflush(stdout);
        if (fgets(ligne, sizeof ligne, stdin) == NULL) {
            printf("\nFin de saisie, arrêt.\n");
            exit(EXIT_FAILURE);
        }
        /* Ligne trop longue : on jette le reste et on refuse */
        if (strchr(ligne, '\n') == NULL) {
            while ((c = getchar()) != '\n' && c != EOF) {
            }
            printf("Saisie trop longue.\n");
            continue;
        }
        errno = 0;
        valeur = strtol(ligne, &fin, 10);
        if (fin != ligne && *fin == '\n' && errno == 0
            && valeur >= min && valeur <= max) {
            return (int)valeur;
        }
        printf("Saisie invalide (entier de %d à %d).\n", min, max);
    }
}

void machine_initialiser(Machine *m)
{
    int i;

    caisse_init(&m->caisse);
    boissons_init(m->catalogue);
    stats_init(&m->stats);

    printf("=== Mise en route ===\n");
    for (i = 0; i < NB_PIECES; i++) {
        printf("Pièces de ");
        afficher_montant(caisse_valeur_piece(i));
        printf("\n");
        caisse_ajouter_pieces(&m->caisse, i,
                              saisir_entier("  Nombre : ", 0, 1000));
    }
    for (i = 0; i < NB_BOISSONS; i++) {
        printf("Stock de %s\n", m->catalogue[i].nom);
        boissons_approvisionner(m->catalogue, i,
                                saisir_entier("  Quantité : ", 0, 1000));
    }
    m->code = saisir_entier("Code propriétaire (0 à 9999) : ", 0, 9999);
}

int verifier_code(Machine *m)
{
    if (saisir_entier("Code propriétaire : ", 0, 9999) == m->code) {
        return 1;
    }
    printf("Code incorrect.\n");
    return 0;
}

/* Rend au client exactement les pièces qu'il a insérées :
 * c'est toujours possible, puisqu'elles sont dans la caisse */
static void rembourser(Caisse *c, int donnees[])
{
    int i;

    for (i = 0; i < NB_PIECES; i++) {
        if (donnees[i] > 0) {
            c->nb_pieces[i] -= donnees[i];
            printf("  Rendu : %d x ", donnees[i]);
            afficher_montant(caisse_valeur_piece(i));
            printf("\n");
        }
    }
}

void faire_une_vente(Machine *m, int i)
{
    int donnees[NB_PIECES] = {0}; /* pièces insérées par ce client */
    int prix = m->catalogue[i].prix;
    int paye = 0;
    int choix, p;

    if (m->catalogue[i].stock <= 0) {
        printf("Boisson indisponible.\n");
        return;
    }

    while (paye < prix) {
        printf("\nReste à payer : ");
        afficher_montant(prix - paye);
        printf("\n");
        for (p = 0; p < NB_PIECES; p++) {
            printf("  %d. ", p + 1);
            afficher_montant(caisse_valeur_piece(p));
            printf("\n");
        }
        printf("  0. Annuler\n");
        choix = saisir_entier("Pièce : ", 0, NB_PIECES);

        if (choix == 0) {
            rembourser(&m->caisse, donnees);
            printf("Vente annulée.\n");
            return;
        }
        p = choix - 1;
        if (caisse_encaisser(&m->caisse, caisse_valeur_piece(p))) {
            donnees[p]++;
            paye += caisse_valeur_piece(p);
        } else {
            printf("Pièce refusée.\n");
        }
    }

    if (paye > prix && !caisse_rendre_monnaie(&m->caisse, paye - prix)) {
        printf("Monnaie impossible, remboursement.\n");
        rembourser(&m->caisse, donnees);
        return;
    }

    boissons_servir(m->catalogue, i);
    stats_enregistrer_vente(&m->stats, i);
    printf("Voici votre %s. Bonne journée !\n", m->catalogue[i].nom);
}

int menu_proprietaire(Machine *m)
{
    int choix, i;

    while (1) {
        printf("\n=== Propriétaire ===\n");
        printf("1. Approvisionner\n2. Clôturer la journée\n");
        printf("3. Arrêter la machine\n0. Retour\n");
        choix = saisir_entier("Choix : ", 0, 3);

        if (choix == 0) {
            return 0;
        } else if (choix == 1) {
            boissons_afficher_stocks(m->catalogue);
            for (i = 0; i < NB_BOISSONS; i++) {
                printf("%s\n", m->catalogue[i].nom);
                boissons_approvisionner(m->catalogue, i,
                                        saisir_entier("  Ajouter : ", 0, 1000));
            }
        } else if (choix == 2) {
            stats_afficher_bilan_jour(&m->stats, m->catalogue);
            stats_cloturer_jour(&m->stats);
            printf("Journée clôturée.\n");
        } else {
            return 1;
        }
    }
}

void boucle_principale(Machine *m)
{
    int choix;
    int arret = 0;

    while (!arret) {
        printf("\n=== Distributeur de boissons ===\n");
        boissons_afficher_menu(m->catalogue);
        printf("6. Bilan du jour\n7. Bilan de la semaine\n");
        printf("8. État de la caisse\n9. Menu propriétaire\n");
        choix = saisir_entier("Choix : ", 1, 9);

        if (choix <= NB_BOISSONS) {
            /* menu de 1 à 5, catalogue de 0 à 4 */
            faire_une_vente(m, choix - 1);
        } else if (choix == 6) {
            stats_afficher_bilan_jour(&m->stats, m->catalogue);
        } else if (choix == 7) {
            stats_afficher_bilan_semaine(&m->stats, m->catalogue);
        } else if (choix == 8) {
            if (verifier_code(m)) {
                caisse_afficher(&m->caisse);
            }
        } else {
            if (verifier_code(m)) {
                arret = menu_proprietaire(m);
            }
        }
    }
    printf("Machine arrêtée.\n");
}
