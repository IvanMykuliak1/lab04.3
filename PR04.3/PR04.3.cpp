// Lab_04_3.cpp
// < Микуляк Іван Романович >
// Лабораторна робота № 4.3
// Табуляція функції, заданої формулою: функція з параметрами.
// Варіант 18

#include <iostream>
#include <iomanip>
#include <cmath>


int main() {
	double x_start, x_end, dx, a, b, c;

	std::cout << "x_start = "; std::cin >> x_start;

	do {
		std::cout << "x_end = "; std::cin >> x_end;
	} while (x_end < x_start);

	do {
		std::cout << "dx = "; std::cin >> dx;
	} while (dx <= 0);

	std::cout << "a = "; std::cin >> a;
	std::cout << "b = "; std::cin >> b;
	std::cout << "c = "; std::cin >> c;

	std::cout << "--------------------------" << std::endl;
	std::cout << "|"
		<< std::setw(4) << "x"
		<< std::setw(4) << "|"
		<< std::setw(16) << "F"
		<< std::setw(4) << "|" << std::endl;
	std::cout << "--------------------------" << std::endl;

	for (double x = x_start; x <= x_end; x += dx) {
		double F = 0.0;	

		if (x < 0 && b != 0)
			F = a * pow(x, 2) - b * pow(x, 2);
		else if (x > 0 && b == 0)
			F = (x - a) / (x - c);
		else
			F = (x + 5) / (c * (x - 10)); 

		std::cout << std::fixed << "|"
			<< std::setw(4) << x
			<< std::setw(4) << "|"
			<< std::setw(4) << F
			<< std::setw(4) << "|" << std::endl;
	}

	std::cout << "--------------------------" << std::endl;
	return 0;
}
