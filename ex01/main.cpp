#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	std::cout << "=== Form creation ===" << std::endl;
	try {
		Form f1("Form A", 50, 30);
		Form f2("Form B", 1, 1);
		std::cout << f1 << std::endl;
		std::cout << f2 << std::endl;
	} catch (std::exception &e) {
		std::cout << "Unexpected: " << e.what() << std::endl;
	}

	std::cout << "\n=== Invalid form ===" << std::endl;
	try {
		Form bad("Bad", 0, 10);
	} catch (std::exception &e) {
		std::cout << "Caught: " << e.what() << std::endl;
	}
	try {
		Form bad("Bad", 10, 151);
	} catch (std::exception &e) {
		std::cout << "Caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== Signing ===" << std::endl;
	Bureaucrat high("High", 10);
	Bureaucrat low("Low", 100);
	Form f("Target form", 50, 30);

	low.signForm(f);     // falha: 100 > 50
	high.signForm(f);    // sucesso: 10 <= 50
	std::cout << f << std::endl;
	return 0;
}
