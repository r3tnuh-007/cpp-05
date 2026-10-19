#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>
#include <exception>

// Forward declarations para evitar dependência circular
class AForm;

class Bureaucrat {
private:
    const std::string _name;
    int _grade;

public:
    // Orthodox Canonical Form
    Bureaucrat();
    Bureaucrat(const std::string& name, int grade);
    Bureaucrat(const Bureaucrat& other);
    Bureaucrat& operator=(const Bureaucrat& other);
    ~Bureaucrat();

    // Getters
    const std::string& getName() const;
    int getGrade() const;

    // Member functions
    void incrementGrade(); // Reduz o número (ex: 3 -> 2), pois 1 é o maior
    void decrementGrade(); // Aumenta o número (ex: 149 -> 150)

    // Form interactions
    void signForm(AForm& form);
    void executeForm(AForm const & form) const;

    // Exceptions
    class GradeTooHighException : public std::exception {
    public:
        virtual const char* what() const throw();
    };

    class GradeTooLowException : public std::exception {
    public:
        virtual const char* what() const throw();
    };
};

// Overload do operador de inserção (<<)
std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat);

#endif
