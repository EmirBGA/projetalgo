# Projet C : distributeur de boissons chaudes

ISEN 1 - Algorithmique et langage C - Décembre 2026

Un distributeur de boissons qui tourne en boucle et que seul le propriétaire peut arrêter.
Tous les montants sont en centimes, dans des entiers (120 pour 1,20 €).

## Membres et rôles

| Membre | Module | Rôle dans l'équipe |
|---|---|---|
| Safia | 2. Boissons (`boissons.h/.c`) | Chef de projet |
| Imane | 1. Caisse (`caisse.h/.c`) | - |
| Sirine | 3. Interface (`interface.h/.c`, `main.c`) | - |
| Emir | 4. Statistiques (`stats.h/.c`) | Responsable des envois |

Relecture des pull requests : Imane relit Emir, Emir relit Imane, Sirine relit Safia, Safia relit Sirine.

## Modules

| Module | Contenu |
|---|---|
| Caisse | Structure `Caisse`, encaissement pièce par pièce, rendu de monnaie, remboursement, état de la caisse |
| Boissons | Structure `Boisson` (nom, prix, stock), catalogue, menu, stocks |
| Interface | Menus, saisies contrôlées, code propriétaire, déroulé d'une vente, boucle principale |
| Statistiques | Tableau 2D des ventes (jours x boissons), bilan du jour et de la semaine, recettes |

## Planning

| Période | Objectif | Réel |
|---|---|---|
| 16 - 18/12 | Mise en place : formulaire, dépôt GitHub, README, les 4 `.h`, issues. **Jalon 1 (18/12)** | |
| 19 - 23/12 | Version minimale de chaque module sur sa branche | |
| 24 - 25/12 | Pause | |
| 26 - 27/12 | Assemblage, première vente complète, v0.5. **Jalon 2 (27/12)** | |
| 28 - 30/12 | Code complet de chaque module | |
| 31/12 - 01/01 | Pause | |
| 02 - 03/01 | Tests, v1.0, rapport, diaporama. **Rendu final (03/01)** | |
| 04/01 | Soutenance | |

Chacun travaille à son rythme sur sa propre branche (partiels, fêtes, déménagement) :
pas besoin d'être tous disponibles le même jour. Trois courtes réunions en visio
(16/12, 20/12, 30/12), comptes rendus dans `docs/`.

## Organisation GitHub

- Une branche par module (`module-caisse`, `module-boissons`, `module-interface`, `module-stats`).
- Chaque fusion se fait par une pull request relue par un autre membre.
- Les tâches sont des issues assignées.
- Chaque version est étiquetée (tag) avec une Release GitHub et une entrée dans `CHANGELOG.md`.

## Compiler et utiliser

À compléter quand le `Makefile` sera là :

```
make        # compile le programme
make clean  # supprime les fichiers compilés
```

## Utilisation de l'IA

À compléter par l'équipe : indiquer quels outils d'IA ont été utilisés, pour quoi, et par qui.
Règle de l'équipe : on ne garde que du code que son responsable sait expliquer.
