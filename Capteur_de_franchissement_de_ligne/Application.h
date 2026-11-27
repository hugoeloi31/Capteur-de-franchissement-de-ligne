/*********************************************************************
 * @file  Apllication.h
 * @author ELOI Hugo & CHABA Abdelhak
 * @brief Fichier header appli
 *********************************************************************/
#ifndef APPLICATION_H_
#define APPLICATION_H_

#include <vector>
#include "BarriereIR.h"
#include "Buzzer.h"

/**
  * @class Application
  * @brief Classe Application 
*/    
class Application
{
  public :
    /**
     * @fn Application();
     * @brief Constructeur par defaut
    */    
    Application();
    /**
     * @fn Application();
     * @brief Destructeur
    */    
    void init(void);
    /**
     * @fn void run(void)
     * @brief Fonction de lancement de l'application
    */
    void run(void);

  private :
    BarriereIR barriere;
    Buzzer buzzer;
    std::vector<Actionneur*> actionneurs;
};
#endif