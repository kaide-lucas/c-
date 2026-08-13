/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaidda-s <kaidda-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 18:43:45 by kaidda-s          #+#    #+#             */
/*   Updated: 2026/08/04 21:45:14 by kaidda-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef HUMANB_HPP
#define HUMANB_HPP 

#include "Weapon.hpp"

class HumanB{
    private:
        std::string name;
        Weapon      *weapon;
    public:
    HumanB(std::string name);
     ~HumanB();
     
     void setWeapon(Weapon& weapon);
     void attack();
};

#endif