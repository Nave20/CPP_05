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

#include "../inc/Intern.hpp"
#include "../inc/PresidentialPardonForm.hpp"
#include "../inc/RobotomyRequestForm.hpp"
#include "../inc/ShrubberyCreationForm.hpp"
#include <iostream>

Intern::Intern() {}

Intern::Intern(Intern const &intern)
{
	*this = intern;
}

Intern& Intern::operator=(Intern const &intern)
{
	if (this != &intern)
		*this = intern;
	return *this;
}

Intern::~Intern() {}

static AForm *makePresidentialPardonForm(std::string const &target)
{
	return(new PresidentialPardonForm(target));
}

static AForm *makeRobotomyRequestForm(std::string const &target)
{
	return(new RobotomyRequestForm(target));
}

static AForm *makeShrubberyCreationForm(std::string const &target)
{
	return(new ShrubberyCreationForm(target));
}

AForm* Intern::makeForm(const std::string& formName, const std::string& target) {
	const std::string formNames[3] = {
		"presidential pardon",
		"robotomy request",
		"shrubbery creation"};
	AForm* (*formMaker[3])(const std::string& name) = {
		makePresidentialPardonForm,
		makeRobotomyRequestForm,
		makeShrubberyCreationForm};
	for (int i = 0; i < 3; i++) {
		if (formName == formNames[i]) {
			std::cout << "Intern creates " << formName << std::endl;
			return (formMaker[i](target));
		}
	}
	throw FormNotFoundException();
}

const char *Intern::FormNotFoundException::what() const throw()
{
	return ("Form Not Found");
}