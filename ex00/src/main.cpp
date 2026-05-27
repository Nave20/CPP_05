/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*                                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpirotti <vpirotti@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   GitHub : @Nave20                                  #+#    #+#             */
/*   28 is the new 42                                 ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

#include "../inc/Bureaucrat.hpp"

int main(void)
{
	Bureaucrat b;

	std::cout << b << std::endl;

	try
	{
		Bureaucrat c = Bureaucrat("Jean", 1);
		std::cout << c << std::endl;
		Bureaucrat c2 = Bureaucrat("Jean", -1);
		std::cout << c2 << std::endl;
		Bureaucrat c3 = Bureaucrat("Jean", 151);
		std::cout << c3 << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}
	return 0;
}