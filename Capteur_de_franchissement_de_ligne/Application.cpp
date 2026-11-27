/*********************************************************************
 * @file  Apllication.cpp
 * @author ELOI Hugo & CHABA Abdelhak
 * @brief Fichier source appli
 *********************************************************************/
#include <Arduino.h>
#include <ESP8266WiFi.h>
#include "Application.h"


const char* SSID = "T2S_Mobile";
const char* PASSWORD = "Bareauthet0n";


#define PIN_IR_TX D5
#define PIN_IR_RX D6
#define NB_SANS_SIGNAL_MAX 3
#define PIN_BUZZER D7
#define VOLUME_BUZZER 40
#define DUREE_BUZZER_MS 500


Application::Application()
  : barriere("Barriere IR", PIN_IR_TX, PIN_IR_RX, NB_SANS_SIGNAL_MAX),
    buzzer("Buzzer", PIN_BUZZER, VOLUME_BUZZER, DUREE_BUZZER_MS)
{
}

void Application::init(void)
{
  Serial.begin(115200);

  barriere.init();
  buzzer.init();
  Serial.println("\nBarriere IR prete");
}


void Application::run(void)
{
  barriere.mettreAJour();

  if (barriere.aChange()) {
    Serial.println(barriere.estActif() ? "BUUUUUUUUUUT !" : "Connexion retablie.");
    if (barriere.estActif())
      buzzer.activer();
  }

  buzzer.mettreAJour();
}
