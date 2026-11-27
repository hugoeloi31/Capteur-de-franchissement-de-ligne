/*********************************************************************
 * @file  BarriereIR.cpp
 * @author ELOI Hugo & CHABA Abdelhak
 * @brief Barriere infrarouge 38 kHz (RX/TX)
 *********************************************************************/
#include "BarriereIR.h"

#define DUREE_SALVE_US 600

BarriereIR::BarriereIR(const String& nom, uint8_t brocheTx, uint8_t brocheRx, int nbSansSignalMax)
  : Capteur(nom, brocheRx), emetteur(brocheTx), nbSansSignal(0), nbSansSignalMax(nbSansSignalMax), coupe(false), change(false)
{
}

void BarriereIR::init(void)
{
  pinMode(broche, INPUT);
  emetteur.begin();
  emetteur.enableIROut(38);
}

void BarriereIR::mettreAJour(void)
{
  emetteur.mark(DUREE_SALVE_US);
  bool signalRecu = (digitalRead(broche) == LOW);
  emetteur.space(DUREE_SALVE_US);

  if (signalRecu)
    nbSansSignal = 0;
  else if (nbSansSignal < nbSansSignalMax)
    nbSansSignal++;

  bool nouvelEtat = (nbSansSignal >= nbSansSignalMax);
  change = (nouvelEtat != coupe);
  coupe = nouvelEtat;
}

bool BarriereIR::estActif(void) const
{
  return coupe;
}

bool BarriereIR::aChange(void) const
{
  return change;
}
