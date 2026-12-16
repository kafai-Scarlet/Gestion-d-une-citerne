# Gestion-d'une-citerne

## Description:
l'objectif de ici est d'automatiser le contrôle du niveau d'une citerne grâce à des capteurs et des pompes.

Le système comprend 3 capteurs correspondant chacun à un niveau:
- niveau 1 : une pompe est activé
- niveau 2 : les 2 pompes sont activé
- niveau 3 : les 2 pompes, le voyant et le buzzer sont activé

## Composant utilisé:
 - Esp32 WROOM DevKitV1
 - 3 capteurs de niveau d'eau
 - relais 2 canaux
 - 2 pompes
 - une LED
 - un buzzer
 - des cables

## Chaine fonctionnel:
![chaine fonctionnelle](image/chaine_fonctionnelle.jpg)

## Algorigramme
![algorigramme](image/algorigramme_.jpg)

## Câblage
| Composant | Broche ESP32 |
|---|---|
| Capteur de niveau 1 | GPIO 26 |
| Capteur de niveau 2 | GPIO 32 |
| Capteur de niveau 3 | GPIO 34 |
| Relais de la pompe 1 | GPIO 4 |
| Relais de la pompe 2 | GPIO 2 |
| LED | GPIO 19 |
| Buzzer | GPIO 5 |

## Schéma du montage
Dans ce schéma les capteurs sont ici représenter par des interrupteur pour pouvoir tester le fonctionnement du montage comme on le souhaite.
![schéma du montage](image/schéma_citerne.jpg)

## Code

Le programme est écrit en C++ pour l’ESP32. Il lit les trois capteurs de niveau
et commande les relais des pompes, la LED et le buzzer selon le niveau détecté.

### Fichier
Le code se trouve dans le dossier `/Controle_Citerne_Pompe`.

### Utilisation
1. Ouvrir le projet dans l’environnement utilisé (par exemple Arduino IDE).
2. Sélectionner la carte ESP32 et le port correspondant.
3. Vérifier que les broches configurées dans le programme correspondent au tableau de câblage.
4. Téléverser le programme sur l’ESP32.

## Simulation
Vous pouvez télécharger le fichier `Simulation_Controle_citerne.json` pour aller tester une simulation sur le site [Mokxi](https://mokxi.com/?home=1).
