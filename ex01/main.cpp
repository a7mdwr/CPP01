
#include "Zombie.hpp"

int main(){
    int N = 4;
    int i = 0;
    Zombie *horde = zombieHorde(N, "Zombie");
    while (i < 4){
        horde->announce();
        i++;
    }
    delete[] horde;
    return 0;
}