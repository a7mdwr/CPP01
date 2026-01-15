/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aradwan <aradwan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/01 16:47:56 by aradwan           #+#    #+#             */
/*   Updated: 2026/01/02 15:46:31 by aradwan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>
#include <iostream>

class Zombie {
    private:
        std::string name;
        
    public:
        Zombie();
        Zombie(std::string n);  
        ~Zombie();
        
        void announce(void);
};

Zombie *newZombie(std::string name);
void randomChump(std::string name);

#endif
