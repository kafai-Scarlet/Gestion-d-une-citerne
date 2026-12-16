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


