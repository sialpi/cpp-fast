#include <iostream>
#include <cmath>

template <int N> // non-type template paramter
void print() {
  std::cout << N << std::endl;
}

template <double D> // si puo anche dedurre il tipo con auto
double getSqrt() {
  static_assert(D >= 0.0, "getSqrt(): D must be non-negative");
  // static assert richiede una constexpr, quindi bisogna
  // passare il valore come non-type template, perche il
  // parametro generico non può essere constexpr
  if constexpr (D >= 0.0)
    return std::sqrt(D);
  return 0.0;
}


int main() {
  print<5>();
  getSqrt<50.0>();
  return 0;
}
