#include "Chien.h"

// Constructeur par défaut qui appelle le constructeur par défaut de la classe de base Animal
Chien::Chien() : Animal()
{
    // Le constructeur de Animal est appelé avec les valeurs par défaut
}

// Constructeur avec paramètres qui appelle le constructeur de la classe de base Animal
Chien::Chien(String nom, int age) : Animal(nom, age)
{
    // Le constructeur de Animal est appelé avec les paramètres fournis
}

// Redéfinition de la méthode parler pour le chien
// Cette méthode fournit une implémentation spécifique pour les objets de type Chien
void Chien::parler()
{
    Serial.println("Woof wouf !");
}
