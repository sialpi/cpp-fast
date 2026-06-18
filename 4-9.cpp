// Per cambiare il formato di stampa dei boolean in cout
#include <iostream>

int main()
{
	std::cout << true << "\n";
	std::cout << false << "\n";

	std::cout << std::boolalpha;
	// si puo usare anche per cin (per in quel caso 0 e 1 non saranno validi)
	// std::noboolalpha serve a disattivare
	std::cout << true << "\n";
	std::cout << false << "\n";
	return 0;
}
