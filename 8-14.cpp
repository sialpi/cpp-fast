#include <iostream>
#include <random>
#include <chrono>

int main() {
/* mt19937 può essere 32/64 bit in base all'architettura (visto che tipo allocato è std::uint_fast32_t)
	std::mt19937 mt{ static_cast<std::mt19937::result_type>(
		std::chrono::steady_clock::now().time_since_epoch().count() // std::chrono::high_resolution_clock is a popular
																	// choice instead of std::chrono::steady_clock.
																	// but users can adjust it (that's bad).
		) }; //PRNG
	// std::mt19937 mt{ std::random_devices{}()}; it's the best option if implemented correctly by the compiler
	std::uniform_int_distribution<> dice6{1, 6};
*/

	// per ovviare al problema allochiamo una lista di seed, che viene poi vista come un numero unico
	std::random_device rd{};
	std::seed_seq ss{rd(), rd(), rd(), rd(), rd(), rd(), rd(), rd()};
	std::mt19937 mt{ss};
	std::uniform_int_distribution<> dice6{1, 6};

	for (int count{1}; count <= 40; ++count) {
		std::cout << dice6(mt) << "\t";
		
		if (count % 10 == 0) {
			std::cout << std::endl;
		}
	}
	return 0;
}
