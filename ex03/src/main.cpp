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
#include "../inc/AForm.hpp"
#include "../inc/Intern.hpp"
#include "../inc/PresidentialPardonForm.hpp"
#include "../inc/RobotomyRequestForm.hpp"

int main(void)
{

	try
	{
		Bureaucrat b("Alphred", 140);
		Bureaucrat b2("Jean", 1);

		PresidentialPardonForm a("Kaan");
		ShrubberyCreationForm s("test");
		RobotomyRequestForm r("test");

		b2.signForm(a);
		b2.executeForm(a);
		std::cout << std::endl;
		b2.signForm(s);
		b2.executeForm(s);
		std::cout << std::endl;
		b2.signForm(r);
		b2.executeForm(r);
		std::cout << std::endl;
		b2.signForm(a);
		b.executeForm(a);
		std::cout << std::endl;
		std::cout << std::endl;
		Intern i;
		AForm *p =  i.makeForm("presidential pardon", "Lune");
		delete p;
		AForm *p2 =  i.makeForm("test", "Lune");
		delete p2;
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	return 0;
}
