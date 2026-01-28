/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leanakache <leanakache@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 14:19:56 by leanakache        #+#    #+#             */
/*   Updated: 2026/01/21 22:49:57 by leanakache       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

template<typename T>
class Array
{
	private: 
		T	*_array;
		size_t _size;
	public: 
		Array(void);
		Array(unsigned int n);
		Array(const Array &other);
		Array &operator=(const Array &other);
		~Array(void);
		size_t size(void) const;
		T &operator[](size_t index);
		T const &operator[](size_t index) const;
};

//Size
template<typename T>
size_t Array<T>::size(void) const
{
    return (_size);
}

//Operator[]
template<typename T>
T &Array<T>::operator[](size_t index)
{
    if (index >= this->_size)
        throw std::out_of_range("Array index out of bounds");
    return _array[index];
}

//Operator[]
template<typename T>
T const &Array<T>::operator[](size_t index) const
{
    if (index >= this->_size)
        throw std::out_of_range("Array index out of bounds");
    return _array[index];
}

//Assignment operator overloead
template<typename T>
Array<T> &Array<T>::operator=(const Array &other)
{
    if (this == &other)
        return *this;
    
    delete [] _array;
    
    this->_size = other._size; 
    this->_array = new T[this->_size];
    
    for (size_t i = 0; i < _size; i++)
        _array[i] = other._array[i];
    
    return *this;
}

//Constructeur copy
template<typename T>
Array<T>::Array(const Array & other): _array(nullptr), _size(0)
{
    *this = other; 
}

//Constructeur with param
template<typename T>
Array<T>::Array(unsigned int n): _size(n)
{
    this->_array = new T[_size]();
}

//Constructeur par défaut
template<typename T>
Array<T>::Array(void) : _array(nullptr), _size(0)
{
}

//Destructeur
template<typename T>
Array<T>::~Array(void)
{
    delete[] this->_array;
}

