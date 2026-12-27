#include <string>
#include <iostream>

class Animal{
    protected:
        std::string name;
        std::string areal;
        int age;

    public:
        virtual void getInfo() = 0;
        virtual void playSound() = 0;

        Animal(std::string name, std::string areal, int age = 0) noexcept;
        virtual ~Animal() noexcept{
            std::cout << "Animal: " << name << " Deleted" << std::endl;
        }
};

class Cat : public Animal{
    private:
        std::string poroda;

    public:
        void getInfo() override;
        void playSound() override;

        Cat(std::string name, std::string areal, int age, std::string poroda) : Animal(name, areal, age), poroda(poroda){}
};

class Dog : public Animal{
    private:
        bool isStreet;

    public:
        void playSound() override;
        void getInfo() override;

        Dog(std::string name, std::string areal, int age, bool isStreet) : Animal(name, areal, age), isStreet(isStreet){}
};