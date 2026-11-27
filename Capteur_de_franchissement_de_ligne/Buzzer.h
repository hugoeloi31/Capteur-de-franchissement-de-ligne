/*********************************************************************
 * @file  Buzzer.h
 * @author ELOI Hugo & CHABA Abdelhak
 * @brief Buzzer 
 *********************************************************************/
#ifndef BUZZER_H_
#define BUZZER_H_

#include "Actionneur.h"

/**
  * @class Buzzer
  * @brief Buzzer pilote en PWM 
*/
class Buzzer : public Actionneur
{
  public :
    Buzzer(const String& nom, uint8_t broche, int volume, unsigned long duree);
    void init(void) override;

  protected :
    void allumer(void) override;
    void eteindre(void) override;

  private :
    int volume;
};

#endif
