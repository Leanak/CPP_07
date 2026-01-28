/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leanakache <leanakache@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 17:10:25 by leanakache        #+#    #+#             */
/*   Updated: 2026/01/20 21:31:21 by leanakache       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "iter.hpp"

int main(void)
{
    int test1[5] = {0, 1, 2, 3, 4};
    char test2[5] = {'a', 'b', 'c', 'd', 'e'};
    std::string test3[3] = {"hey", "salut", "ciao"};

    std::cout << BOLD MAGENTA << "Avant iteration" << END << std::endl;
    
    ::iter(test1, 5, print<int>);
    std::cout << std::endl;
    ::iter(test2, 5, print<char>);

    ::iter(test1, 5, increment<int>);
    ::iter(test2, 5, increment<char>);

    std::cout << std::endl << BOLD MAGENTA << "Après iteration" << END << std::endl;

    ::iter(test1, 5, print<int>);
    std::cout << std::endl;
    ::iter(test2, 5, print<char>);
    
    ::iter(test2, 5, toUpper);
    std::cout << std::endl << BOLD MAGENTA << "Après toUpper" << END << std::endl;
    ::iter(test2, 5, print<char>);    

    ::iter(test1, 5, toSquare);
    std::cout << std::endl << BOLD MAGENTA << "Après toSquare" << END << std::endl;
    ::iter(test1, 5, print<int>);
    
    std::cout << BOLD MAGENTA << "Avant string toUpper" << END << std::endl;
    ::iter(test3, 3, toPrintString);
    ::iter(test3, 3, toUpperString);
    std::cout << BOLD MAGENTA << "Après toSquare" << END << std::endl;
    ::iter(test3, 3, toPrintString);
    
    return 0;
}