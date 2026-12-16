#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <string.h>

//pin des différents capteurs
const int capteur1 = 26;
const int capteur2 = 32;
const int capteur3 = 34;

//pin des 2 pompes
const int IN1 = 4;    //pin pompe1
const int IN2 = 2;    //pin pompe2

//pin des signaux du niveau3
const int voyant = 19;
const int alarme = 5;

const int COLS = 16;

//création des variables montrant donnant l'état des capteurs
int etat1;
int etat2;
int etat3;

LiquidCrystal_I2C lcd(0x27, COLS, 4);   //configuration du LCD

void afficherLigne(int ligne, const char* texte) {
  lcd.setCursor(0, ligne);
  lcd.print(texte);

  int longueur = strlen(texte);

  for (int i = longueur; i < COLS; i++) {
    lcd.print(' ');
  }
}

void setup() {
  //configuration des capteur comme bouton car ici représenté par des interrupteur
  pinMode(capteur1, INPUT_PULLUP);
  pinMode(capteur2, INPUT_PULLUP);
  pinMode(capteur3, INPUT_PULLUP);

  //configuration des pompes en sorties
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  //configuration des signaux en sorties
  pinMode(voyant, OUTPUT);
  pinMode(alarme, OUTPUT);

  //être sur que tout est arrêté au début
  arreterTout();

  Serial.begin(9600);

  //initialisation du LCD
  lcd.init();
  lcd.backlight();

  //affichage de l'état actuel
  afficherLigne(0, "Etat Systeme");
  afficherLigne(1, "Initialisation");
}

void loop() {
  //permet de connaitre l'état de chaque capteur
  etat1 = digitalRead(capteur1);
  etat2 = digitalRead(capteur2);
  etat3 = digitalRead(capteur3);

  //écrit sur le moniteur série l'état des capteur
  Serial.print("Capteur 1 : ");
  Serial.print(etat1);
  Serial.print(" | Capteur 2 : ");
  Serial.print(etat2);
  Serial.print(" | Capteur 3 : ");
  Serial.println(etat3);

  //défini ce qu'est une erreur
  bool erreurDetectee =
    (etat2 == HIGH && etat1 == LOW) ||
    (etat3 == HIGH && (etat1 == LOW || etat2 == LOW));

  //erreur détecter
  if (erreurDetectee) {
    afficherErreur();
    delay(100);
    return;
  }

  // État normal : remise à zéro des sorties d'alarme
  digitalWrite(voyant, LOW);
  digitalWrite(alarme, LOW);

  if (etat1 == HIGH && etat2 == HIGH && etat3 == HIGH) {
    // Niveau 3 : active toute les pompes et les signaux
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(voyant, HIGH);
    digitalWrite(alarme, HIGH);

    //écrit l'état sur le LCD
    afficherLigne(1, "NIVEAU3");
  }
  else if (etat1 == HIGH && etat2 == HIGH) {
    // Niveau 2 : active toute les pompes
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);

   //écrit l'état sur le LCD
    afficherLigne(1, "NIVEAU2");
  }
  else if (etat1 == HIGH) {
    // Niveau 1 : active la pompe1 pas la pompe2
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);

    //écrit l'état sur le LCD
    afficherLigne(1, "NIVEAU1");
  }
  else {
    // Aucun niveau détecté : aucune pompe active
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);

    //écrit l'état sur le LCD
    afficherLigne(1, "AUCUN NIVEAU");
  }

  delay(100);  //attente de 100ms
}

//void pour arrêté tout le système
void arreterTout() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(voyant, LOW);
  digitalWrite(alarme, LOW);
}

//void pour l'état d'erreur
void afficherErreur() {
  arreterTout();
  afficherLigne(1, "ERREUR SYSTEME");
}