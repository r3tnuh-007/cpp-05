#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "AForm.hpp"

int main() {
    Intern someRandomIntern;
    Bureaucrat boss("Boss", 1);

    AForm* rrf;
    AForm* scf;
    AForm* invalid;

    std::cout << "--- Intern creating forms ---" << std::endl;
    rrf = someRandomIntern.makeForm("robotomy request", "Bender");
    scf = someRandomIntern.makeForm("shrubbery creation", "Garden");
    invalid = someRandomIntern.makeForm("tax form", "IRS"); // Should fail

    if (rrf) {
        boss.signForm(*rrf);
        boss.executeForm(*rrf);
        delete rrf;
    }

    if (scf) {
        boss.signForm(*scf);
        boss.executeForm(*scf);
        delete scf;
    }

    if (invalid) {
        delete invalid;
    }

    return 0;
}
