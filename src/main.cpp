// 243-33A-MO-Labo3_manip_7_solution
// Programme principal pour tester les classes Animal, Chien et Chat
// Solution de la manipulation 7 du labo 3
#include <Arduino.h>
#include <Animal.h>
#include <Chien.h>
#include <Chat.h>

void testClasseAnimal()
{
  Animal animal1;
  Animal animal2("Rex", 3);
  Animal animal3;
  Animal animaux[] = {
      Animal("Milan", 0),
      Animal("Tiger", 1),
      Animal("Youki", 5)
  };

  Serial.println("=== Test de la classe Animal ===");

  // Test du constructeur par défaut
  Serial.println("\n1. Test du constructeur par défaut :");
  animal1.parler();

  // Test du constructeur avec paramètres
  Serial.println("\n2. Test du constructeur avec paramètres :");
  animal2.parler();

  // Test des setters et getters
  Serial.println("\n3. Test des setters et getters :");
  animal3.setNom("Minou");
  animal3.setAge(1);
  Serial.print("Nom : ");
  Serial.println(animal3.getNom());
  Serial.print("Age : ");
  Serial.println(animal3.getAge());
  animal3.parler();

  // Test avec différents âges pour vérifier le pluriel
  Serial.println("\n4. Test avec différents âges :");

  for (int i = 0; i < 3; i++)
  {
    animaux[i].parler();
  }
}

void testClasseChien()
{
  Chien chien1;
  Chien chien2("Buddy", 4);

  Serial.println("=== Test de la classe Chien ===");

  // Test du constructeur par défaut
  Serial.println("\n1. Test du constructeur par défaut :");
  Serial.println("Nom du chien1 : " + chien1.getNom());
  Serial.println("Agee de chien1 : " + String(chien1.getAge()));
  chien1.parler();

  // Test du constructeur avec paramètres
  Serial.println("\n2. Test du constructeur avec paramètres :");
  Serial.println("Nom du chien2 : " + chien2.getNom());
  Serial.println("Agee de chien2 : " + String(chien2.getAge()));
  chien2.parler();
}

void testClasseChat()
{
  Chat chat1;
  Chat chat2("Milan", 12);

  Serial.println("=== Test de la classe Chat ===");

  // Test du constructeur par défaut
  Serial.println("\n1. Test du constructeur par défaut :");
  Serial.println("Nom du chat1 : " + chat1.getNom());
  Serial.println("Agee de chat1 : " + String(chat1.getAge()));
  chat1.parler();

  // Test du constructeur avec paramètres
  Serial.println("\n2. Test du constructeur avec paramètres :");
  Serial.println("Nom du chat2 : " + chat2.getNom());
  Serial.println("Agee de chat2 : " + String(chat2.getAge()));
  chat2.parler();
}

void setup()
{
  // Initialisation de la communication série
  Serial.begin(9600);
  testClasseAnimal();  
  testClasseChien();
  testClasseChat();
}

void loop()
{
  // Rien à faire dans la boucle
}
