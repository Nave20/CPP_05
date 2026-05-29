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

#include "../inc/Bureaucrat.hpp"
#include "../inc/Form.hpp"

#include <ostream>

Form::Form() : _name("Random Form"), _gradeToSign(75), _gradeToEx(25), _isSigned(false) {}

Form::Form(const std::string &name, const int &toSign, const int &toEx) : _name(name), _gradeToSign(toSign), _gradeToEx(toEx), _isSigned(false)
{
	if (this->_gradeToEx < 1 || this->_gradeToSign < 1)
		throw GradeTooHighException();
	else if (this->_gradeToEx > 150 || this->_gradeToSign > 150)
		throw GradeTooLowException();
}

Form::Form(const Form &other) : _name(other._name), _gradeToSign(other._gradeToSign), _gradeToEx(other._gradeToEx), _isSigned(other._isSigned) {}

Form& Form::operator=(const Form& other)
{
	if (this != &other)
		this->_isSigned = other._isSigned;
	return *this;
}

Form::~Form() {}

void Form::beSigned(Bureaucrat &bur)
{
	if (bur.getGrade() > this->_gradeToSign)
		throw GradeTooLowException();
	this->_isSigned = true;
}

std::string Form::getName() const {return this->_name;}

int Form::getToSign() const {return this->_gradeToSign;}

int Form::getToEx() const {return this->_gradeToEx;}

bool Form::getSigned() const {return this->_isSigned;}


const char *Form::GradeTooHighException::what() const throw()
{
	return "Grade Too high.";
}

const char *Form::GradeTooLowException::what() const throw()
{
	return "Grade Too Low.";
}

std::ostream& operator<<(std::ostream &os, const Form &form)
{
	os << "The form : '"<< form.getName() << "' requires a grade of "<< form.getToSign() <<
		" to be signed and a grade of " << form.getToEx() << " to be executed.";
	if (form.getSigned())
		os << " This form has been signed.";
	else
		os << " This form is not signed yet.";
	return os;
}