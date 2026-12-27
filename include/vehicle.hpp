#include <string>

class Vehicle{
    private:
        std::string brand;
        std::string model;
        int maxSpeed;

    public:
        Vehicle(
            std::string brand = "Unknown",
            std::string model = "Unknown",
            int maxSpeed = 0
        );

        virtual void getInfo();
};

class Car: public Vehicle{
    private:
        int doorsCount;

    public:
        Car(std::string brand, std::string model, int maxSpeed, int doorsCount) : Vehicle(brand, model, maxSpeed), doorsCount(doorsCount) {}
        void getInfo() override;
};

class Moto: public Vehicle{
    private:
        int power;
    
    public:
        Moto(std::string brand, std::string model, int maxSpeed, int power) : Vehicle(brand, model, maxSpeed), power(power) {}
        void getInfo() override;
};

class Snowmobile: public Vehicle{
    private:
        int countWheels;
    
    public:
        Snowmobile(std::string brand, std::string model, int maxSpeed, int countWheels) : Vehicle(brand, model, maxSpeed), countWheels(countWheels) {}
        void getInfo() override;
};

class Quadbike: public Vehicle{
    private:
        std::string driveType;
    
    public:
        Quadbike(std::string brand, std::string model, int maxSpeed, std::string driveType) : Vehicle(brand, model, maxSpeed), driveType(driveType) {}
        void getInfo() override;
};

class Bycycle: public Vehicle{
    private:
        std::string typeBike;

    public:
        Bycycle(std::string brand, std::string model, int maxSpeed, std::string typeBike) : Vehicle(brand, model, maxSpeed), typeBike(typeBike) {}
        void getInfo() override;
};

class Train: public Vehicle{
    private:
        int countVagons;

    public:
        Train(std::string brand, std::string model, int maxSpeed, int countVagons) : Vehicle(brand, model, maxSpeed), countVagons(countVagons) {}
        void getInfo() override;
};
