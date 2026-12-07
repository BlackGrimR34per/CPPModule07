/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 19:52:55 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/07 17:34:35 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <stdlib.h>
# include <stdexcept>

template <typename T>
class Array
{
	private:
		T				*_array;
		unsigned int	_size;

	public:
		Array(void): _array(NULL), _size(0)
		{
			_array = new T[_size]();
		};
		
		Array(unsigned int n): _array(new T[n]()),_size(n){};
		
		Array(Array &other):_size(other._size)
		{
			_array = new T[_size];
			for (size_t	index = 0; index < _size; index++)
				_array[index] = other._array[index];
		}

		Array	&operator=(Array &other)
		{
			if (this != &other)
			{
				_size = other._size;
				delete[] _array;
				_array = new T[_size];
				for (size_t index = 0; index < _size; index++)
					_array[index] = other._array[index];
			}
			return (*this);
		}

		T	&operator[](std::size_t index)
		{
			// throw std::out_of_bounds() is better
			if (index < 0 || index > _size - 1)
				throw std::exception();
			return (_array[index]);
		}

		unsigned int	size()
		{
			return _size;
		}

		~Array(void)
		{
			delete[] _array;	
		};
};

#endif