// std::ws serve ad ignorare li spazi prima dell'input vero e proprio della stringa; spazi == '\t' , '\n' , ' '
// std::literals::string_literals::s serve a dire di usare una stringa no C-style, ma C++
// quindi quando la inizializzo, non ci sarà il terminatore ma è come fosse {"stringa", 7}
#include <iostream>

int main()
{
	std::string s;
	std::getline(std::cin >> std::ws, s);
	std::cout << "Questa linea pur spaziando, legge." << s;
	return 0;
}
