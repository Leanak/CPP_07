/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leanakache <leanakache@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:15:44 by leanakache        #+#    #+#             */
/*   Updated: 2026/01/20 17:04:29 by leanakache       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "template.hpp"

int main(void)
{
    int a = 1;
    int b = 2;

    char c = 'a';
    char d = 'b';
    
    std::string e = "Hey";
    std::string f = "Bye";
    
    //Test SWAP
    std::cout << BOLD RED << "Test swap" << END << std::endl;
    std::cout << BOLD MAGENTA << "With int: " << END << std::endl;
    std::cout << "Initial a: " << a << std::endl;
    std::cout << "Initial b: " << b << std::endl;
    ::swap(a, b);
    std::cout << "New a: " << a << std::endl;
    std::cout << "New b: " << b << std::endl;

    std::cout << BOLD MAGENTA << "With char: " << END << std::endl;
    std::cout << "Initial c: " << c << std::endl;
    std::cout << "Initial d: " << d << std::endl;
    ::swap(c, d);
    std::cout << "New c: " << c << std::endl;
    std::cout << "New d: " << d << std::endl;

    std::cout << BOLD MAGENTA << "With string: " << END << std::endl;
    std::cout << "Initial e: " << e << std::endl;
    std::cout << "Initial f: " << f << std::endl;
    ::swap(e, f);
    std::cout << "New e: " << e << std::endl;
    std::cout << "New f: " << f << std::endl;
    
   //Test MIN
    std::cout << BOLD RED << "Test min" << END << std::endl;
    std::cout << "Min between " << a << " and " << b << " is: " << ::min(a, b) << std::endl;
    std::cout << "Min between " << c << " and " << d << " is: " << ::min(c, d) << std::endl;
    std::cout << "Min between " << e << " and " << f << " is: " << ::min(e, f) << std::endl;    
    
    //Test MAX
    std::cout << BOLD RED << "Test max" << END << std::endl;
    std::cout << "Max between " << a << " and " << b << " is: " << ::max(a, b) << std::endl;
    std::cout << "Max between " << c << " and " << d << " is: " << ::max(c, d) << std::endl;
    std::cout << "Max between " << e << " and " << f << " is: " << ::max(e, f) << std::endl;   
    
    return 0;
}