#include "Random.h"
#include <iostream>

int main() {
	char c;
	do {
		std::cout << "Let's play a game. I'm thinking of a number between 1 and 100. You have 7 tries to guess what it is.\n";
		int x{Random::get(0, 100)};
		bool rigth{};
		for (int i{0}; i < 7; ++i) {
			int j{-1};
			std::cout << "Guess #"<< i + 1 << ": ";
			std::cin >> j;
			if (j > x) std::cout << "Your guess is too high.\n";
			if (j < x) std::cout << "Your guess is too low.\n";
			if (j == x) {
				rigth = true;
				break;
			}
		}
		if (rigth) {
			std::cout << "Correct! You win!\n";
		} else {
			std::cout << "Sorry, you lose. The correct number was " << x << ".\n";
		}
		do
		{
			std::cout << "Would you like to play again (y/n)? ";
			std::cin >> c;
		} while (!(c == 'n' || c == 'y'));
	} while (c == 'y');
	std::cout << "Thank you for playing.";
	return 0;
}
