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
#include "../inc/Form.hpp"

int main(void)
{

	try
	{
		Bureaucrat b("Alphred", 140);
		Bureaucrat b2("Jean", 1);

		Form a;
		Form a2("Ouioui baguette", 1, 25);

		std::cout << b << std::endl;
		std::cout << b2 << std::endl;

		std::cout << a << std::endl;
		b.signForm(a);
		std::cout << a << std::endl;

		std::cout << a2 << std::endl;
		b2.signForm(a2);
		std::cout << a2 << std::endl;

		b2.signForm(a);
		std::cout << a << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	return 0;
}
