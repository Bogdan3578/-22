
#include <iostream>
#include <windows.h>
int powerStepen(int Value, int Power)
{
	int result = 1;
	for (int i = 0; i < Power; i++)
	{
		result *= Value;
	}
	return result;
}
int main(int argc, char** argv)
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int value = 5, power = 2;

		std::cout << value << " В степени " << power << " = " << powerStepen(value, power) << std::endl;

	value = 3;
	power = 3;

	std::cout << value << " В степени " << power << " = " << powerStepen(value, power) << std::endl;

	value = 4;
	power = 4;

	std::cout << value << " В степени " << power << " = " << powerStepen(value, power) << std::endl;
	return 0;
}
