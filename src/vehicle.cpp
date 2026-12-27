#include "vehicle.hpp"
#include <iostream>

Vehicle::Vehicle(std::string brand, std::string model, int maxSpeed){
    this->brand = brand;
    this->model = model;
    this->maxSpeed = maxSpeed;
}

void Vehicle::getInfo(){
    std::cout << "Brand: " << brand << std::endl;
    std::cout << "Model: " << model << std::endl;
    std::cout << "Max Speed: " << maxSpeed << std::endl;
}

void Car::getInfo(){
    Vehicle::getInfo();
    std::cout << "Doors Count: " << doorsCount << std::endl;
}

void Moto::getInfo(){
    Vehicle::getInfo();
    std::cout << "Power: " << power << std::endl;
}

void Snowmobile::getInfo(){
    Vehicle::getInfo();
    std::cout << "Count of wheels: " << countWheels << std::endl;
}

void Quadbike::getInfo(){
    Vehicle::getInfo();
    std::cout << "Drive type" << driveType << std::endl;
}

void Bycycle::getInfo(){
    Vehicle::getInfo();
    std::cout << "Count of speed" << typeBike << std::endl;
}

void Train::getInfo(){
    Vehicle::getInfo();
    std::cout << "Count of vagons" << countVagons << std::endl;
}
