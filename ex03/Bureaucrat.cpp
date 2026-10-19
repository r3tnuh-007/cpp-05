#include "Bureaucrat.hpp"
#include "AForm.hpp"

/* =========================================
   Orthodox Canonical Form
   ========================================= */

Bureaucrat::Bureaucrat() : _name("Default"), _grade(150) {
    // Construtor padrão inicializa com o menor grau possível
}

Bureaucrat::Bureaucrat(const std::string& name, int grade) : _name(name) {
    if (grade < 1)
        throw Bureaucrat::GradeTooHighException();
    else if (grade > 150)
        throw Bureaucrat::GradeTooLowException();
    _grade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : _name(other._name), _grade(other._grade) {
    // _name é const, então deve ser inicializado na lista de inicialização
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other) {
    if (this != &other) {
        // _name é const e não pode ser reatribuído. Apenas _grade é copiado.
        _grade = other._grade;
    }
    return *this;
}

Bureaucrat::~Bureaucrat() {
    // Nada a destruir (sem alocação dinâmica)
}

/* =========================================
   Getters
   ========================================= */

const std::string& Bureaucrat::getName() const {
    return _name;
}

int Bureaucrat::getGrade() const {
    return _grade;
}

/* =========================================
   Member Functions
   ========================================= */

void Bureaucrat::incrementGrade() {
    if (_grade - 1 < 1)
        throw Bureaucrat::GradeTooHighException();
    _grade--;
}

void Bureaucrat::decrementGrade() {
    if (_grade + 1 > 150)
        throw Bureaucrat::GradeTooLowException();
    _grade++;
}

/* =========================================
   Form Interactions
   ========================================= */

void Bureaucrat::signForm(AForm& form) {
    try {
        form.beSigned(*this);
        std::cout << _name << " signed " << form.getName() << std::endl;
    } catch (std::exception& e) {
        std::cout << _name << " couldn't sign " << form.getName()
                  << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::executeForm(AForm const & form) const {
    try {
        form.execute(*this);
        std::cout << _name << " executed " << form.getName() << std::endl;
    } catch (std::exception& e) {
        std::cout << _name << " couldn't execute " << form.getName()
                  << " because " << e.what() << std::endl;
    }
}

/* =========================================
   Exceptions
   ========================================= */

const char* Bureaucrat::GradeTooHighException::what() const throw() {
    return "Grade is too high! (Must be >= 1)";
}

const char* Bureaucrat::GradeTooLowException::what() const throw() {
    return "Grade is too low! (Must be <= 150)";
}

/* =========================================
   Non-member functions
   ========================================= */

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat) {
    os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << ".";
    return os;
}
