//La classe chien hérite de la classe Animal
//Cela signifie que Chien possède toutes les propriétés et méthodes de la classe Animal
//La méthode parler est redéfinie pour refléter le son spécifique que fait un chien
#pragma once
#include <Arduino.h>
#include <Animal.h>
class Chien : public Animal
{
    public:
        Chien();
        Chien(String nom, int age);

        void parler(); //Redéfinition de la méthode parler
};