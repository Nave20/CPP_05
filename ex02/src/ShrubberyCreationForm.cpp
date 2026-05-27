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

#include "../inc/ShrubberyCreationForm.hpp"

#include <fstream>
#include <iostream>
#include <ostream>
#include <unistd.h>

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target) : AForm("ShrubberyCreationForm", 145, 137, target), _target(target)
{
	std::cout << this->getName() << " created for target: " << target << std::endl;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

const char* ShrubberyCreationForm::FileCreationException::what() const throw()
{
	return "Failed to create file";
}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
	AForm::execute(executor);
	std::ofstream out;
	out.open((this->getTarget() + "_shrubbery").c_str());
	if (!out)
		throw FileCreationException();
	out		<< "           /\\\\\n"
			<< "          /**\\\\\n"
			<< "         /****\\\\\n"
			<< "        /******\\\\\n"
			<< "       /********\\\\\n"
			<< "      /**********\\\\\n"
			<< "     /************\\\\\n"
			<< "    /**************\\\\\n"
			<< "           ||\n"
			<< "           ||\n"
			<< "           ||\n";
	out.close();
	std::cout << executor << " executed : '" << this->getName() << "'." << std::endl;
}
