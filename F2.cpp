#include <iostream>
consteval int foo(int x) { return x; }

constexpr int goon(int y) {
  constexpr int b2{y};
  // crea un errore di compilazione perchè y non è
  // constexpr, invece la funzione in se senza questo
  // problema o altri potrebbe anche non essere strettamente
  // constexpr, dipende dai parametri
  // foo invece dato che è consteval richiede che l'espressione
  // sia costante, cioè non può essere computato a runtime,
  // al contrario goo potrebbe senza il problema di b2, essere compilato
  // a runtime.
  return foo(y); // errore
}

int main() {
  constexpr int a{5};
  std::cout << foo(a);
}
