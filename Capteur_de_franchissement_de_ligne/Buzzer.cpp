/*********************************************************************
 * @file  Buzzer.cpp
 * @author ELOI Hugo & CHABA Abdelhak
 * @brief Buzzer 
 *********************************************************************/
#include "Buzzer.h"

Buzzer::Buzzer(const String& nom, uint8_t broche, int volume, unsigned long duree)
  : Actionneur(nom, broche, duree), volume(volume)
{
}

void Buzzer::init(void)
{
  pinMode(broche, OUTPUT);
  eteindre();
}

void Buzzer::allumer(void)
{
  analogWrite(broche, volume);
}

void Buzzer::eteindre(void)
{
  analogWrite(broche, 0);
}
