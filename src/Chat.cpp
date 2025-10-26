#include <Chat.h>

Chat::Chat() : Animal()
{
    // Le constructeur de Animal est appelé avec les valeurs par défaut
}

Chat::Chat(String nom, int age) : Animal(nom, age)
{
    // Le constructeur de Animal est appelé avec les paramètres fournis
}

// Redéfinition de la méthode parler pour le chat
// Cette méthode fournit une implémentation spécifique pour les objets de type Chat
void Chat::parler()
{
    Serial.println("Meow! Meoooooow!");
}
