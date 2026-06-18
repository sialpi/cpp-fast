#include <iostream>
#include <string>
#include <print>
int main() 
{
	
	std::string primo{}, secondo{};
	int nprimo{}, nsecondo{};
	std::cout << "Inserisci il nome" << std::endl;
	std::getline(std::cin >> std::ws, primo);
	std::cout << "Inserisci eta" << std::endl;
 	std::cin >> nprimo; 

	std::cout << "Inserisci il nome" << std::endl;
	std::getline(std::cin >> std::ws, secondo);
	std::cout << "Inserisci il eta" << std::endl;
 	std::cin >> nsecondo; 
	if	(nprimo > nsecondo)
	{
		std::println("{:s} e' il piu anziano e ha {:d} anni", primo, nprimo);
	}
	else if (nsecondo > nprimo)
	{
		std::println("{:s} e' il piu anziano e ha {:d} anni", secondo, nsecondo);
	}
	else
	{
		std::cout << primo << " e " << secondo << " hanno la stessa eta"; 
	}

	return 0;
}
