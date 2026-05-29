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

#include "../inc/RobotomyRequestForm.hpp"

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <unistd.h>
#define REDBOLD	"\033[1m\033[31m"
#define RESET	"\033[0m"

RobotomyRequestForm::RobotomyRequestForm(std::string const &target) : AForm("RobotomyRequestForm", 72, 45, target), _target(target)
{
	std::cout << this->getName() << " created for target: " << target << std::endl;
}

RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::execute(Bureaucrat const &executor) const
{
	AForm::execute(executor);
	std::cout << executor << " executed : '" << this->getName() << "'." << std::endl;
	for (int i = 0; i < 5; i++)
	{
		std::cout << REDBOLD << "BRrRrrrZzzzRrrRRr..." << RESET << std::endl;
		sleep(1);
	}
	std::srand(std::time(0));
	int rand = std::rand();
	if (rand % 2 == 0)
	{
		std::cout << "Robotomy on " << this->getTarget() << " succeeded !" << std::endl;
	}
	else
	{
		std::cout << "Robotomy on " << this->getTarget() << " failed !" << std::endl;
	}
}

