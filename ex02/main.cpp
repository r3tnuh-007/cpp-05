#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <cstdlib>

int main() {
    std::srand(time(NULL)); // Seed for Robotomy

    Bureaucrat boss("Zaphod", 1);
    Bureaucrat intern("Intern", 140);

    ShrubberyCreationForm shrub("home");
    RobotomyRequestForm robot("Bender");
    PresidentialPardonForm pardon("Arthur Dent");

    std::cout << "--- Intern tries to sign Shrubbery ---" << std::endl;
    intern.signForm(shrub);

    std::cout << "--- Boss signs all forms ---" << std::endl;
    boss.signForm(shrub);
    boss.signForm(robot);
    boss.signForm(pardon);

    std::cout << "--- Intern tries to execute Shrubbery ---" << std::endl;
    intern.executeForm(shrub); // Should fail (grade too low)

    std::cout << "--- Boss executes all forms ---" << std::endl;
    boss.executeForm(shrub);
    boss.executeForm(robot);
    boss.executeForm(pardon);

    return 0;
}
