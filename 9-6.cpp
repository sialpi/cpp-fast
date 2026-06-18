#include <cassert>
// #define NDEBUG se viene definita, disattiva l'assert (l'assert non deve essere in produzione)
int main() {
	bool found{false};
	//assert(found && "Problema di spirito santo"); // Piccolo trucco per descrivere un assert
	static_assert(found && "Problema a compile time"); // Preferibile ad assert
	return 0;
}
