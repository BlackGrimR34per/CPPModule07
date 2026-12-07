/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 13:55:19 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/07 17:37:13 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP

# include <cstddef>
# include <stdlib.h>
# include <iostream>

template <typename T, typename F>
void	iter(T *array, std::size_t length, void (*func)(F elem))
{
	if (!array)
		return ();
	for (std::size_t index = 0; index < length; index++)
		func(array[index]);
}

class A
{
	private:
		std::string	message;

	public:
		A(void);
		A(std::string customMessage);
		~A(void);
		std::string	getMessage(void) const;
};

// std::ostream&	operator<<(std::ostream &os, const A &object);

#endif