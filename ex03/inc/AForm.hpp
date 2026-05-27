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

class Bureaucrat;

class AForm
{
	public:
		AForm();
		AForm(const std::string&name, const int&toSign, const int&toEx);
		AForm(const std::string&name, const int&toSign, const int&toEx, std::string target);
		AForm(const AForm& other);
		AForm& operator=(const AForm& other);
		virtual ~AForm();

		virtual void		beSigned(Bureaucrat &bur);
		virtual void		execute(Bureaucrat const & executor) const = 0;

		std::string			getName() const;
		int					getToSign() const;
		int					getToEx() const;
		bool				getSigned() const;
		std::string			getTarget() const;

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
		class SignedException : public std::exception
		{
			public:
				const char * what() const throw();
		};
	private:
		const std::string	_name;
		const int			_gradeToSign;
		const int			_gradeToEx;
		bool				_isSigned;
		const std::string	_target;
};

std::ostream& operator<<(std::ostream &os, const AForm &form);