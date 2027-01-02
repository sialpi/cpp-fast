#include <cstdlib>
#include <type_traits>
// queste due macro definite da me,servono a forzare una constexpr
// cioè renderla consteval.

#define CONSTEVAL(...) [] consteval { return __VA_ARGS__; }() // C++20

#define CONSTEVAL11(...) [] { constexpr auto _ = __VA_ARGS__; return _; }()
// C++11

constexpr int someFunction() {
  // server ad avere la possibilità di controllare
  // il comportamento del programma a runtime o compile time
  // in base a cosa il compilatore scelga
  if (std::is_constant_evaluated()) {
    // it is constexpr for sure (better put an consteval function)
    return 42;
  } else {
    // it is computed at runtime
    return 0;
  }

  // al posto di std::is_const_eval(), si puo scrivere if consteval {..
}

int main() {
  someFunction();
  CONSTEVAL(someFunction()); // force to consteval a constexpr
  return EXIT_SUCCESS;
}
