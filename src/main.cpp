#include <iostream>
#include "AdvancedMath.h"
#include "MathUtils.h"

int main() {
	int a = 3;
	int b = 4;

	std::cout << MathUtils::add(a, b) << std::endl;
	std::cout << MathUtils::multiply(a, b) << std::endl;
	std::cout << AdvancedMath::square(a) << std::endl;

	return 0;
}
