
#include "HumanB.hpp"

HumanB::HumanB(std::string n){
    name = n;
    Weapon_Type = NULL;
}

void HumanB::setWeapon(Weapon &w){
    Weapon_Type = &w;
}

void HumanB::attack(){
    if (Weapon_Type)
        std::cout << name << " attacks with their " << Weapon_Type->getType() << std::endl;
    else
        std:: cout << name << " has no weapon " << std::endl;
}