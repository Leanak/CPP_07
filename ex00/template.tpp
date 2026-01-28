/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   template.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leanakache <leanakache@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:20:12 by leanakache        #+#    #+#             */
/*   Updated: 2026/01/20 17:01:49 by leanakache       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

template <typename T>
void   swap(T &a, T &b)
{
    T temp;

    temp = a;
    a = b;
    b = temp;
}

template<typename T>
T const &min(T const &a, T const &b)
{
    return (a <= b ? a : b);
}

template<typename T>
T const &max(T const &a, T const &b)
{
    return (a >= b ? a : b);
}