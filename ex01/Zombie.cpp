
#include "Zombie.hpp"

Zombie::Zombie(std::string n){
    name = n;
};

Zombie::Zombie(){
    name = "";
}

Zombie::~Zombie(){
    std::cout << name << ": is destroyed." << std::endl;
}

void Zombie::announce(void){
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(std::string n){
    name = n;
}

