#include <iostream>

void printSomething(int) {
  std::cout << "CIAO";
}

void printSomethin(char) = delete;
// rende impossibile alla compilazione che il parametro inserito sia un char
// si puo fare con tutti i tipi, che abbiano una conversione/arrotondamento
// per rendere imppossibile cio'.

template <typename T>
void printSomething(T x) = delete;
// Questo permette invece di cancellare tutte le possibili conversioni di
// argomenti ecc... permettendo solo quella definita di base.



int main() {
  printSomething(2);
  // printSomething('A');
  return 0;
}
