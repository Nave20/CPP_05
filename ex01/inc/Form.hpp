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
#include <string>

#include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
	public:
		Form();
		Form(const std::string&name, const int&toSign, const int&toEx);
		Form(const Form& other);
		Form& operator=(const Form& other);
		virtual ~Form();

		void		beSigned(Bureaucrat &bur);

		std::string getName() const;
		int			getToSign() const;
		int			getToEx() const;
		bool		getSigned() const;

		class GradeTooHighException : public std::exception
		{
			public:
				const char * what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			public:
				const char * what() const throw();
		};
	private:
		const std::string	_name;
		const int			_gradeToSign;
		const int			_gradeToEx;
		bool				_isSigned;
};

std::ostream& operator<<(std::ostream &os, const Form &form);