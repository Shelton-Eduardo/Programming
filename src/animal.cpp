#include <iostream>
#include "animal.hpp"

Animal::Animal(std::string name, std::string areal, int age) noexcept{
    this->name = name;
    this->areal = areal;
    this->age = age;
}

void Cat::playSound(){
    std::cout << "Meow! " << poroda << std::endl;
}

void Cat::getInfo(){
    std::cout << "Name: " << name << std::endl;
    std::cout << "Areal: " << areal << std::endl;
    std::cout << "Age: " << age << std::endl;
    std::cout << "poroda: " << poroda << std::endl;
}


void Dog::playSound(){
    std::cout << "Gaf! " << isStreet << std::endl;
}

void Dog::getInfo(){
    std::cout << "Name: " << name << std::endl;
    std::cout << "Areal: " << areal << std::endl;
    std::cout << "Age: " << age << std::endl;
    std::cout << "Street dog: " << isStreet << std::endl;
}