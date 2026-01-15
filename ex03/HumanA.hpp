
#ifndef HumanA_HPP
#define HumanA_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class HumanA{
    private:
        std::string name;
        Weapon &Weapon_type;
    public:
        HumanA(std::string n, Weapon &w_t);
        void attack();
};

#endif