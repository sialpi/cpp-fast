#include <iostream>

template <int N> // non-type template paramter
void print() {
  std::cout << N << std::endl;
}


int main() {
  print<5>();
  return 0;
}
