/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.tpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leanakache <leanakache@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 17:16:38 by leanakache        #+#    #+#             */
/*   Updated: 2026/01/20 21:36:32 by leanakache       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>

template<typename T>
void iter(T *array, size_t const size, void (*f)(T &))
{
    if (!array || size <= 0)
        return;
    for (size_t i = 0; i < size; i++)
    {
        f(array[i]);
    }
}

template<typename T>
void iter(const T *array, int const size, void (*f)(const T &))
{
    for (int i = 0; i < size; i++)
    {
        f(array[i]);
    }
}

template<typename T>
void increment(T & a)
{
    a++;
}

template <typename T>
void print(T const &x) {
    std::cout << x << " ";
}
