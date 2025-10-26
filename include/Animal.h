#pragma once
#include <Arduino.h>

class Animal
{
    private:
        String nom;
        int age;
    public:
        Animal();
        Animal(String nom, int age);

        void setNom(String nom);
        void setAge(int age);
        String getNom();
        int getAge();

        virtual void parler();
        
};
