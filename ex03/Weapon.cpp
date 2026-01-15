
#include "Weapon.hpp"

Weapon::Weapon(){
    type = "";
}

Weapon::Weapon(std::string t){
    type = t;
}

const std::string &Weapon::getType() const{
    return type;
}

void Weapon::setType(std::string new_type){
    type = new_type;
}
