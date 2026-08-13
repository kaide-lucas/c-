/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaidda-s <kaidda-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 20:15:34 by kaidda-s          #+#    #+#             */
/*   Updated: 2026/08/12 22:22:20 by kaidda-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed {
private:
    int _value;
    static const int _fractionalBits = 8;

public:
    Fixed(void);

    Fixed(const Fixed &other);
    Fixed &operator=(const Fixed &other);

    ~Fixed(void);

    int getRawBits(void) const;
    void setRawBits(int const raw);
};

#endif