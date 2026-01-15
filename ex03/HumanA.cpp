
#include "HumanA.hpp"

 

HumanA::HumanA(std::string n, Weapon &w_t) : name(n), Weapon_type(w_t) {};

void HumanA::attack(){
    std::cout << name << " attacks with their " << Weapon_type.getType() << std::endl;
}