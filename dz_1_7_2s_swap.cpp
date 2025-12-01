// Name        : dz_1_7_2s_swap.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Swap variables C++, Ansi-style
//============================================================================

#include <iostream>

void swap(int &a, int &b);

int main(int argc, char** argv)
{
	int a = 5, b = 8;
	std::cout << "address " << &a << "\n";
	std::cout << "a = " << a << ", b = " << b << std::endl;

	swap(a, b);

	std::cout << "a = " << a << ", b = " << b << std::endl;

	return 0;
}


void swap(int &a, int &b)
{


	a += b;
	b = a - b;
	a -= b;
}
