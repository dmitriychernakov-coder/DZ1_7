// Name        : dz_1_7_1_address.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Get address C++, Ansi-style
//============================================================================

#include <iostream>

int main(int argc, char** argv)
{

	int int_;
	short short_;
	long long_;
	long long long_long_;
	float float_;
	double double_;
	long double long_double_;
	bool bool_;

int number ;
std::cout << "\033[32m" << "int:\t\t" << &int_ << "\t" <<  sizeof(int_) << "\033[32m"  << std::endl;
std::cout << "\033[32m" << "short:\t\t" << &short_ << "\t" <<  sizeof(short_) << "\033[32m"  << std::endl;
std::cout << "\033[32m" << "long:\t\t" << &long_ << "\t" <<  sizeof(long_) << "\033[32m"  << std::endl;
std::cout << "\033[32m" << "long long:\t" << &long_long_ << "\t" <<  sizeof(long_long_) << "\033[32m"  << std::endl;
std::cout << "\033[32m" << "float:\t\t" << &float_ << "\t" <<  sizeof(float_) << "\033[32m"  << std::endl;
std::cout << "\033[32m" << "double:\t\t" << &double_ << "\t" <<  sizeof(double_) << "\033[32m"  << std::endl;
std::cout << "\033[32m" << "long double:\t" << &long_double_ << "\t" <<  sizeof(long_double_) << "\033[32m"  << std::endl;
std::cout << "\033[32m" << "bool:\t\t" << &bool_ << "\t" <<  sizeof(bool_) << "\033[32m"  << std::endl;


return 0;
}
