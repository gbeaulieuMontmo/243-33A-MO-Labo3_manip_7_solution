#include "Animal.h"

Animal::Animal()
{
    this->nom = "";
    this->age = 0;
}

Animal::Animal(String nom, int age)
{
    this->nom = nom;
    this->age = age;
}

void Animal::setNom(String nom)
{
    this->nom = nom;
}

void Animal::setAge(int age)
{
    this->age = age;
}

String Animal::getNom()
{
    return this->nom;
}

int Animal::getAge()
{
    return this->age;
}

//Méthode virtuelle qui peut être surchargée par les classes dérivées
//Une méthode virtuelle permet de définir un comportement par défaut
//tout en laissant la possibilité aux classes dérivées de fournir
//leur propre implémentation spécifique.
//La méthode parler pourra ainsi être redéfinie dans des classes dérivées
//comme Chien ou Chat pour refléter les sons spécifiques que ces animaux émettent.
void Animal::parler()
{
    String message = "Je suis un animal nommé " + this->nom;
    if (this->age > 0) {
        message += " et j'ai " + String(this->age) + " an";
        if (this->age > 1) message += "s";
    }
    message += ".";
    Serial.println(message);
}
