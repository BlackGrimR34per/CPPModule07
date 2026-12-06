/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:45:13 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/06 18:30:15 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/iter.hpp"

# define ARRAY_LENGTH 4

A::A(void):
	message("Bello")
{
	
}

A::A(std::string customMessage):
	message(customMessage)
{
	
}

A::~A()
{
	
}

std::string	A::getMessage(void) const
{
	return (message);
}

void	ft_printA(A &object)
{
	std::string newMessage = object.getMessage();
	for (std::size_t i = 0; i < newMessage.length(); ++i) {
        // Cast to unsigned char to prevent undefined behavior with negative char values
        newMessage[i] = static_cast<char>(std::toupper(static_cast<unsigned char>(newMessage[i])));
    }

	std::cout << newMessage << std::endl;
}

void	ft_addOne(const int &number)
{
	std::cout << number + 1 << std::endl;
}

void	ft_addOneError(int &number)
{
	std::cout << number + 1 << std::endl;
}

// std::ostream &operator<<(std::ostream &os, const A &object)
// {
// 	os << object.getMessage() << std::endl;
// 	return (os);
// }

int	main(void)
{
	const int array[] = {0, 1, 2, 3};
	iter(array, ARRAY_LENGTH, ft_addOne);

	
	// iter(array, ARRAY_LENGTH, ft_addOneError);

	A objectArray[ARRAY_LENGTH];
	iter(objectArray, ARRAY_LENGTH, ft_printA);
	
	return (EXIT_SUCCESS);
}