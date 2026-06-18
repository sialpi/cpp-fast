/*#include <bitset>
#include <iostream>

// "rotl" stands for "rotate left"
std::bitset<4> rotl(std::bitset<4> bits)
{
	bool flag{bits.test(3)};
	bits <<= 1;
	if (flag)
		bits.set(0);
	return bits;
}


int main()
{
	std::bitset<4> bits1{ 0b0001 };
	std::cout << rotl(bits1) << '\n';

	std::bitset<4> bits2{ 0b1001 };
	std::cout << rotl(bits2) << '\n';

	return 0;
}*/

#include <bitset>
#include <iostream>
#include <cstdint>
std::bitset<4> rotl(std::bitset<4> bits)
{
	/*
	std::bitset<4> b2{bits};
	b2 <<= 1;
	b2 >>= 1;
	std::bitset<4> b3{0b0001};
	if ((bits ^ b2) == 0b1000) {
		b2 <<= 1;
		b2 = b2 | b3;
		return b2;
	}
	b2 <<= 1;
	return b2;*/
	return (bits << 1) | (bits >> 3);
}

int main()
{
	std::bitset<4> bits1{ 0b0001 };
	std::cout << rotl(bits1) << '\n';

	std::bitset<4> bits2{ 0b1001 };
	std::cout << rotl(bits2) << '\n';

	return 0;
}
