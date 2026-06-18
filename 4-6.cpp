// in alcuni sistemi il numero di bit del int16_t potrebbe essere necessario renderlo  piu grande per processarlo piu velocmente
// anche se la memoria potrebbe essere piu lenta (devo capire cosa conviene)
#include <cstdint>
#include <iostream>
#include <cstddef> //size_t
int main(void)
{
	std::cout << "leat 16: " << sizeof(std::int_least16_t) * 8 << "bits\n";
	std::cout << "fast 16: " << sizeof(std::int_fast16_t) * 8 << "bits\n";
	// si sconsiglia l'uso di least e fast, dato che cambiano troppo il comportamento
	// size_t rappresenta come minimo 16bit, ma di solito sono 32 o 64 dipende se sono sistemi a 32 0 64 bit
	std::cout << "size_t: " << sizeof(std::size_t) * 8 << "bits\n";

}
