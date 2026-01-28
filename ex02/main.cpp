/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leanakache <leanakache@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 21:41:06 by leanakache        #+#    #+#             */
/*   Updated: 2026/01/21 22:55:02 by leanakache       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Array.hpp"

int main(void)
{
   std::cout << BOLD MAGENTA << "Test 1: Instance sans paramètre" << END << std::endl;
   
   Array<int> a;
   std::cout << "size = " << a.size() << std::endl;
   std::cout << "a[0]: " << a[0] << std::endl;
   
   
   return 0;
}

