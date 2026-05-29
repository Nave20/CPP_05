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
#include "../inc/AForm.hpp"

#include <ostream>

AForm::AForm() : _name("Random Form"), _gradeToSign(75), _gradeToEx(25), _isSigned(false) {}

AForm::AForm(const std::string &name, const int &toSign, const int &toEx, std::string target) : _name(name), _gradeToSign(toSign), _gradeToEx(toEx), _isSigned(false), _target(target)
{
	if (this->_gradeToEx < 1 || this->_gradeToSign < 1)
		throw GradeTooHighException();
	else if (this->_gradeToEx > 150 || this->_gradeToSign > 150)
		throw GradeTooLowException();
}

AForm::AForm(const std::string &name, const int &toSign, const int &toEx) : _name(name), _gradeToSign(toSign), _gradeToEx(toEx), _isSigned(false)
{
	if (this->_gradeToEx < 1 || this->_gradeToSign < 1)
		throw GradeTooHighException();
	else if (this->_gradeToEx > 150 || this->_gradeToSign > 150)
		throw GradeTooLowException();
}

AForm::AForm(const AForm &other) : _name(other._name), _gradeToSign(other._gradeToSign), _gradeToEx(other._gradeToEx), _isSigned(other._isSigned) {}

AForm& AForm::operator=(const AForm& other)
{
	if (this != &other)
		this->_isSigned = other._isSigned;
	return *this;
}

AForm::~AForm() {}

void AForm::beSigned(Bureaucrat &bur)
{
	if (bur.getGrade() > this->_gradeToSign)
		throw GradeTooLowException();
	this->_isSigned = true;
}

void AForm::execute(Bureaucrat const &executor) const
{
	if (!this->_isSigned)
		throw SignedException();
	if (executor.getGrade() > this->_gradeToEx)
		throw GradeTooLowException();
}

std::string AForm::getName() const {return this->_name;}

int AForm::getToSign() const {return this->_gradeToSign;}

int AForm::getToEx() const {return this->_gradeToEx;}

bool AForm::getSigned() const {return this->_isSigned;}

std::string AForm::getTarget() const {return this->_target;}

const char *AForm::GradeTooHighException::what() const throw()
{
	return "Grade Too high.";
}

const char *AForm::GradeTooLowException::what() const throw()
{
	return "Grade Too Low.";
}

const char *AForm::SignedException::what() const throw()
{
	return "Form Not Signed.";
}

std::ostream& operator<<(std::ostream &os, const AForm &form)
{
	os << "The form : '"<< form.getName() << "' requires a grade of "<< form.getToSign() <<
		" to be signed and a grade of " << form.getToEx() << " to be executed.";
	if (form.getSigned())
		os << " This form has been signed.";
	else
		os << " This form is not signed yet.";
	return os;
}