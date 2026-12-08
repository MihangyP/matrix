#include "Vector.hpp"

int	main(void) {
	Vector<float>	e1({1.0, 0.0, 0.0});
	Vector<float>	e2({0.0, 1.0, 0.0});
	Vector<float>	e3({0.0, 0.0, 1.0});

	Vector<float>	v1({1.0, 2.0, 3.0});
	Vector<float>	v2({0.0, 10.0, -100.0});

	std::vector<Vector<float>>	u = {e1, e2, e3};
	std::vector<float>			coefs = {10.0, -2.0, 0.5};

	std::cout << linear_combination<float>(u, coefs) << std::endl;

	std::cout << "-------------------------------" << std::endl;
	
	std::vector<Vector<float>>	u1 = {v1, v2};
	std::vector<float>			coefs1 = {10.0, -2.0};

	std::cout << linear_combination<float>(u1, coefs1) << std::endl;

	return 0;
}
