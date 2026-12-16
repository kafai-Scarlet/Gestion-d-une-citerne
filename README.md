# Gestion d'une citerne

## Description:
l'objectif de ici est d'automatiser le contrôle du niveau d'une citerne grâce à des capteurs et des pompes.

La citerne ce remplie seul nous faisons donc un système pour vider la citerne.

La gestion du niveau de l'eau est gérer par 3 capteurs qu'on installe à différent niveau, lorsqu'un capteur détecte l'eau il envoie un signal à l'esp32 qui va gérer les information et activer les bon composants en fonction du niveau.

il y a  donc 4 état dans ce système:
- état 1 : rien n'est détecté donc les pompes sont toutes éteinte
- état 2 : le capteur 1 détecte l'eau donc la pompe 1 est active
- état 3 : les capteurs 1 et 2 détecte l'eau donc les pompes 1 et 2 sont activé
- état 4 : les 3 capteurs détecte l'eau donc les pompes 1 et 2 ainsi que le voyant et l'alarme sont activé

Nous avons un écran LCD est présent pour afficher l'état pour l'utilisateur.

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
