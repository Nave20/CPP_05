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

#pragma once

#include "AForm.hpp"

class Intern
{
	public:
		Intern();
		Intern(Intern const &intern);
		Intern& operator=(Intern const &intern);
		~Intern();

		AForm* makeForm(std::string const &form, std::string const &target);

		class FormNotFoundException : public std::exception
		{
			public:
				const char * what() const throw();
		};
};