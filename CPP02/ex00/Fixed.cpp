/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaidda-s <kaidda-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 20:15:48 by kaidda-s          #+#    #+#             */
/*   Updated: 2026/08/12 23:09:34 by kaidda-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : _value(0)
{
    std::cout << "Default constructor called" <<std::endl;
}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

/*
Buffer &operator=(const Buffer &outro)
{
    if (this == &outro)  // "este objeto" é o MESMO endereço que "outro"?
        return *this;      // se sim, não faz nada, já está certo

    delete[] dados;
    dados = new int[outro.tamanho];
    // copia...
    return *this;
}
*/

Fixed &Fixed::operator = (const Fixed &other)
{
    std::cout << "Copy assignment operator called" << std::endl;

    if (this == &other)
        return (*this);
    delete[] data;
    data = new int[other.getRawBits()];
    
    return (*this);
}
