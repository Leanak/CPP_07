/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leanakache <leanakache@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 19:31:55 by leanakache        #+#    #+#             */
/*   Updated: 2026/01/20 21:38:28 by leanakache       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>
#include <ctype.h>

#define RED     "\033[0;91m"
#define GREEN   "\033[0;92m"
#define MAGENTA "\033[0;95m"

#define BOLD       "\033[1m"
#define UNDERLINE  "\033[4m"
#define ITALIC     "\033[3m"

#define END "\033[0m"

//Fonctions spécifiques à un char
void toUpper(char &c) {
    if (c >= 'a' && c <= 'z')
        c -= 32;
}

//Fonctions spécifiques à un int
void toSquare(int &x) 
{
    x *= x;
}

//Fonctions spécifiques à une string
void toUpperString(std::string &str)
{
    for (size_t i = 0; i < str.length(); i++)
        str[i] = static_cast<char>(std::toupper(str[i]));
}

void toPrintString(std::string const &str)
{
    std::cout << str << std::endl;
}

#include "iter.tpp"