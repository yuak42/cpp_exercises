#include <string>

#include "Bureaucrat.hpp"

// Orthodox Canonical Form
Bureaucrat::Bureaucrat() : name("Default Name"), grade(150) {}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : name(other.name), grade(other.grade) {}

Bureaucrat& operator=(const Bureaucrat& other)
{
	if (this == other)
		return this;
	this.name = other.name;
	this.grade = other.grade;
	return this;
}

Bureaucrat::~Bureaucrat() {}

// Getters
std::string Bureaucrat::getName()
{
	return this.name;
}

int Bureaucrat::getGrade()
{
	return this.grade;
}