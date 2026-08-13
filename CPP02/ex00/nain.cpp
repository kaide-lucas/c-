/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   nain.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaidda-s <kaidda-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 20:15:07 by kaidda-s          #+#    #+#             */
/*   Updated: 2026/08/12 22:54:13 by kaidda-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp" 

int main( void ){
Fixed   a;
Fixed   b(a);
Fixed   c;

c = b;

std::cout << a.getRawBits() << std::endl;
std::cout << b.getRawBits() << std::endl;
std::cout << c.getRawBits() << std::endl;

return (0);
}
