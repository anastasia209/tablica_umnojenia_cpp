
#include <Windows.h>
#include <iostream>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int a;

	std::cout << "Введите целое число: " << std::endl;
	std::cin >> a;

	for (int b = 1; b < 11; ++b) {
		std::cout << a << " " << "x" << " " << b << " " << "=" << " " << a * b << std::endl;
	}
	
	return 0;
}