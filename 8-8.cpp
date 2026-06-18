#include <iostream>

int main() {
	int c{5};
	while (c > 0) {
		
		int a{5 - c};
		int i{5};
		while (i > 0) {
			if (a < i - 1) 
				std::cout << "X ";
			else
				std::cout << i << " ";
			--i;
		}
		
		std::cout << std::endl;
		--c;
	}
	return 0;
}
