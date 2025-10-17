#include<iostream>

int main() {
	std::cout << "Youll be entering to numbers \n";
	std::cout << "Enter The first numbers of your choice?\n";
	long double n = 0;

	std::cin >> n;
	std::cout << "The first number  == " << n
		<< ", The first number + 1 == " << n + 1
		<< ", The first number -1 == " << n - 1
		<< ", 3 times The first number == " << 3 * n
		<< ", square of The first number == " << n * n
		<< ", half of The first number == " << n/2
		<< ", square  root of The first number == " << sqrt(n)
		<<"\n"
		<<"\n";


	std::cout << "Enter the second number ?\n";
	long double n2 = 0;

	std::cin >> n2;
	std::cout << "The second number  == " << n2
		<< ", The second number + 1 == " << n2 + 1
		<< ", The second number -1 == " << n2 - 1
		<< ", 3 times The second number == " << 3 * n2
		<< ", square of The second number == " << n2 * n2
		<< ", half of The second number == " << n2 / 2
		<< ", square  root of The second number == " << sqrt(n2);

}