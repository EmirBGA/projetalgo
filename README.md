# Projet C : distributeur de boissons chaudes

Jalon 1 : équipe, rôles, modules et planning - ISEN 1 - Algorithmique et langage C - Décembre 2026

## Compiler et utiliser

```
make               (compile le programme)
./distributeur     (lance le programme)
make clean         (supprime les fichiers compilés)
```

Au démarrage, saisir le fond de caisse, les stocks et le code propriétaire. Menu : 1 à 5 pour une boisson, 6 bilan du jour, 7 bilan de la semaine, 8 état de la caisse (code), 9 menu propriétaire (code).

## Équipe, rôles et répartition du travail

| Membre | Module                | Rôle                   | Travail principal                                                                     |
|--------|-----------------------|------------------------|---------------------------------------------------------------------------------------|
| Safia  | 2. Boissons           | Chef de projet         | Catalogue des boissons, prix, stocks, menu. README, planning, issues.                 |
| Imane  | 1. Caisse             | -                      | Encaissement pièce par pièce, rendu de monnaie, remboursement, état de la caisse.     |
| Sirine | 3. Interface + main.c | -                      | Menus, saisies contrôlées, code propriétaire, déroulé d'une vente, boucle principale. |
| Emir   | 4. Statistiques       | Responsable des envois | Tableau 2D des ventes, bilan du jour et de la semaine. Dépôt des fichiers.            |

Chaque pull request est relue par un autre membre : Imane relit Emir, Emir relit Imane, Sirine relit Safia, Safia relit Sirine.

## Planning prévu

| Période       | Objectif                                                                                         | Qui    | Réel |
|---------------|--------------------------------------------------------------------------------------------------|--------|------|
| 16 - 18/12    | Mise en place : formulaire, dépôt GitHub, README, les 4 fichiers .h, issues. **JALON 1 (18/12)** | Tous   |      |
| 19 - 23/12    | Version minimale de chaque module sur sa branche, à son rythme.                                  | Chacun |      |
| 24 - 25/12    | Pause.                                                                                           | -      |      |
| 26 - 27/12    | Assemblage des modules, première vente complète, version v0.5 étiquetée. **JALON 2 (27/12)**     | Tous   |      |
| 28 - 30/12    | Code complet de chaque module.                                                                   | Chacun |      |
| 31/12 - 01/01 | Pause.                                                                                           | -      |      |
| 02 - 03/01    | Tests, version v1.0, rapport et diaporama. **RENDU FINAL (03/01)**, déposé par Emir.             | Tous   |      |
| 04/01         | Soutenance.                                                                                      | Tous   |      |

## Utilisation de l'IA

Nous avons utilisé une IA (Claude) comme aide : organisation du projet, README, fichiers .h et première version de certains modules et de leurs tests. Nous avons ensuite assemblé le tout, et chacun doit pouvoir expliquer son module.
