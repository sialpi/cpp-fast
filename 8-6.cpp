#include <iostream>

int main(void) {
	char b = 'b';
	switch (b) {
		case 'b':
			std::cout << "CICCIO";
			[[fallthrough]]; // si usa per togliere i warning che lo switch può avere se non si mette break/returm
							 // alla fine di un case
		case 'c':
			std::cout << "PANZA";
	}
	return 0;
}
