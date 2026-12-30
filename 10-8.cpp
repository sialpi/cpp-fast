#include <type_traits>
// note: decltype(x) evaluates to the type of x

//std::common_type_t<decltype(x), decltype(y)> add(int x, double y);         // Compile error: compiler hasn't seen definitions of x and y yet
auto add(int x, double y) -> std::common_type_t<decltype(x), decltype(y)>; // ok

// auto viene usato per non dover scrivere tipi complessi ecc...
// in questo caso auto viene usato per poter usare il decltype e i parametro di
// ritorno viene specificato dopo che i parametri di ingresso sono definiti (in
// particolare il loro tipo)

// usare il ritorno implicito (auto) può portare ad errori, quindi evitare di
// usare auto senza dichiarazione del tipo di ritono su funzioni che operano in
// file diversi.

// la dichiarazione con auto e con la specifica successiva del tipo serve più
// spesso ad avere una funzione stilistica e non funzionale come nel caso
// precedente.

// La deduzione dei parametri non funziona es. void fun(auto x, auto y) {...}
// non può funzionare in versioni precedenti a c++20



// PS common_type_t serve a trovare un tipo comune tra quelli inseriti e invece
// decltype serve a restituire il tipo della variabile.

