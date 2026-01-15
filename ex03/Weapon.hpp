
#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <iostream>
#include <string>

class Weapon{
    private:
        std::string type;
    public:
    Weapon();
    Weapon(std::string t);
    const std::string &getType() const;
    void setType(std::string new_type);

};


#endif