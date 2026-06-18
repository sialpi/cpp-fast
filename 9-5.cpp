#include <cstdlib>
#include <iostream>
#include <limits>
// [unused]
bool hasUnextractedInput() // If cin end non finisce con null e inizia con \n
						   // allora ...
{
    return !std::cin.eof() && std::cin.peek() != '\n';
}

void ignoreLine() {
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	// Ignora il numeri di caratteri massimo del buffer
}

bool clearFailedExtraction() {
	if (!std::cin) {
		if (std::cin.eof()) {
			std::exit(0);
		}

		std::cin.clear(); // Torna nel funzionamento normale
						  // cin era in zona problematica
		ignoreLine();

		return true;
	}
	return false;
}

double getDouble() {
	while (true) {
		std::cout << "Enter a decimale number: ";
		double x{};
		std::cin >> x;

		if (clearFailedExtraction()) {
			std::cout << "Oops, that input is invalid. Please try again.\n";
			continue;
		}

		ignoreLine();
		return x;
	}
}

char getOperator() {
	while (true) {
		std::cout << "Enter one of the following: +, -, *, or /: ";
		char operation{};
		std::cin >> operation;

		if (!clearFailedExtraction())
			ignoreLine();

		switch (operation) {
			case '+':
			case '-':
			case '*':
			case '/':
				return operation;
			default:
				std::cout << "Oops, that input is invalid. Please try again.";
		}
	}
}

void printResult(double x, char operation, double y) {
	std::cout << x << ' ' << operation << ' ' << y << " is ";

	switch (operation) {
			case '+':
				std::cout << x + y << '\n';
				return;
			case '-':
				std::cout << x - y << '\n';
				return;
			case '*':
				std::cout << x * y << '\n';
				return;
			case '/':
				if (y == 0.0)
					break;
				std::cout << x / y << '\n';
				return;
	}

	std::cout << "???";
}

int main() {
	double x{ getDouble() };
	char operation{ getOperator() };
	double y{ getDouble() };

	while (operation == '/' && y == 0.0) {
		std::cout << "The denominator cannot be zero. Try again.\n";
		y = getDouble();
	}

	printResult(x, operation, y);
	return 0;
}
