/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaidda-s <kaidda-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 21:48:38 by kaidda-s          #+#    #+#             */
/*   Updated: 2026/08/12 23:26:34 by kaidda-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(const std::string &weaponName) : type(weaponName){}

const std::string &Weapon::getType() const
{
    return this->type;
}

void Weapon::setType(const std::string &newType)
{
    this->type = newType;
}
