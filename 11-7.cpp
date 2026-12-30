#include <iostream>

template <typename T>
T max(T x, T y);

// permette di specializzare il template per questo caso specifico
template <> int max<int>(int x, int y) {
  return (x < y) ? y : x;
}

/* possiamo usare anche questo al posto del precednete
   ma max<int> userà il template based e non questo.
int max(int x, int y)
{
    std::cout << "called max(int, int)\n";
    return (x < y) ? y : x;
}
*/

int main() {
  std::cout << max<int>(1, 2);
  // in generale possiamo anche non specificare il tipo, se non
  // abbiamo bisogno di nessuna conversione
  // ex max<>(1, 2)  sanno che sono due interi. 
  
  return 0;
}
