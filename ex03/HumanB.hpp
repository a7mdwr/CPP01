
#ifndef HumanB_HPP
#define HumanB_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class HumanB{
    private:
        std::string name;
        Weapon *Weapon_Type;
    public:
        HumanB(std::string n);
        void setWeapon(Weapon &w);
        void attack();
};

#endif