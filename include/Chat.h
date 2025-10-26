//La classe chien hérite de la classe Animal
//Cela signifie que Chat possède toutes les propriétés et méthodes de la classe Animal
//La méthode parler est redéfinie pour refléter le son spécifique que fait un chat
#pragma once
#include <Arduino.h>
#include <Animal.h>
class Chat : public Animal
{
    public:
        Chat();
        Chat(String nom, int age);

        void parler(); //Redéfinition de la méthode parler
};