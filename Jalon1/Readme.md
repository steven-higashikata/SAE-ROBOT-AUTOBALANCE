# SAÉ 3.2 – Jalon 1 : analyse du robot Tumbller (groupe A)

Ce dossier contient les livrables du **jalon 1**. Ce jalon sert à faire l'état des lieux du robot ELEGOO Tumbller avant de modifier quoi que ce soit : réception du matériel, schémas, consommation et organisation du code constructeur.

## Contenu du dossier

| Fichier | Contenu |
| --- | --- |
| `SAE32 Inventaire du robot.pdf` | Inventaire des composants du robot (carte, capteurs, moteurs, alimentation, modules) |
| `PV_reception.pdf` | Procès-verbal de réception : état du robot à la livraison, vérification des composants et tests de fonctionnement initiaux |
| `schema_fonctionnel.pdf` | Schéma fonctionnel : blocs du système et échanges d'informations et d'énergie |
| `schema_structurel.pdf` | Schéma structurel : composants réels et liaisons électriques entre eux |
| `CR_mesures_puissance.pdf` | Compte rendu des mesures de tension, de courant et de puissance du robot |
| `SAE32 Cartographie du code.pdf` | Cartographie du firmware d'origine : fichiers, fonctions et appels entre modules |
| `ELEGOO-TumbllerV1.1-Self-Balancing-Car-Tutorial-main.zip` | Archive constructeur ELEGOO (tutoriel, documentation et code d'origine) |

## Ordre de lecture conseillé

1. **Inventaire du robot** : connaître les composants.
2. **PV de réception** : vérifier que le robot est complet et fonctionnel avant toute intervention.
3. **Schéma fonctionnel** : comprendre ce que fait chaque bloc.
4. **Schéma structurel** : voir comment les composants sont câblés.
5. **Mesures de puissance** : connaître la consommation et l'autonomie.
6. **Cartographie du code** : comprendre comment le firmware pilote ce matériel.

## Ouvrir l'archive ELEGOO

1. Cliquer sur `ELEGOO-TumbllerV1.1-Self-Balancing-Car-Tutorial-main.zip`, puis sur **Download raw file** (flèche vers le bas, en haut à droite).
2. Dans l'Explorateur Windows, faire un **clic droit sur le ZIP → Extraire tout… → Extraire**.
3. Pour le code, suivre les instructions du README du dossier `Codes Robot Tumbller`.

> ⚠️ Cette archive est fournie **sans modification**, comme référence. Le code modifié par le groupe se trouve dans `Codes Robot Tumbller/Codes épurés`.

## Lien avec les autres jalons

- **Jalon 1** (ce dossier) : analyse et état des lieux du robot d'origine.
- **Jalon 2** : firmware épuré, qui ne garde que la fonction d'équilibre (voir `Codes Robot Tumbller/Codes épurés`).
- **Jalon 3** : retour des déplacements.

## Règles de gestion du dossier

- Mettre ici uniquement les livrables du jalon 1, au format **PDF** (les fichiers sources restent dans un dossier séparé s'ils sont versionnés).
- Pour une nouvelle version d'un document, **remplacer** le fichier en gardant le même nom : l'historique GitHub conserve les anciennes versions. Ne pas créer de `_v2` ou de `_final`.
- Ne jamais modifier l'archive ELEGOO.
- Écrire un message de commit qui explique la modification (ex. `Mise à jour du schéma structurel : ajout du driver moteur`) plutôt que le message par défaut « Add files via upload ».
