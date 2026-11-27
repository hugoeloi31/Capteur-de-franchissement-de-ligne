/*********************************************************************
 * @file  BarriereIR.h
 * @author ELOI Hugo & CHABA Abdelhak
 * @brief Barriere infrarouge 38 kHz (RX/TX)
 *********************************************************************/
#ifndef BARRIEREIR_H_
#define BARRIEREIR_H_

#include <IRremoteESP8266.h>
#include <IRsend.h>
#include "Capteur.h"

/**
  * @class BarriereIR
  * @brief Detecte la coupure du faisceau entre l'emetteur et le recepteur IR
*/
class BarriereIR : public Capteur
{
  public :
    BarriereIR(const String& nom, uint8_t brocheTx, uint8_t brocheRx, int nbSansSignalMax);
    void init(void) override;
    void mettreAJour(void) override;
    bool estActif(void) const override;
    bool aChange(void) const;

  private :
    IRsend emetteur;
    int nbSansSignal;
    int nbSansSignalMax;
    bool coupe;
    bool change;
};

#endif
