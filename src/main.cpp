#include "animal.hpp"

int main(){
    constexpr int c = 5;
    Animal* animals[c];

    animals[0] = new Dog("helloD", "Pure", 21, "valid");
    animals[1] = new Cat("helloC", "Pure", 21, "valid");
    animals[2] = new Cat("helloCC", "Pure", 21, "valid");
    animals[3] = new Dog("helloDD", "Pure", 21, "valid");
    animals[4] = new Cat("helloCCC", "Pure", 21, "valid");

    int cc = c;

    while(cc>0) {
        animals[--cc]->getInfo();
        animals[--cc]->playSound();
        delete animals[cc];
    }
    
    return 0;
}