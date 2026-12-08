#include "Matrix.hpp"

int	main(void) {
	Vector<float>	a({1.0, 0.0});
	Vector<float>	b({0.0, 1.0});
	std::vector<Vector<float>>	ab = {a, b};
	Matrix<float>	u(ab);
	std::cout << u.trace() << std::endl;

	std::cout << "-------------------" << std::endl;

	Vector<float>	a1({2.0, -5.0, 0.0});
	Vector<float>	b1({4.0, 3.0, 7.0});
	Vector<float>	c1({-2.0, 3.0, 4.0});
	std::vector<Vector<float>>	abc = {a1, b1, c1};
	Matrix<float>	u1(abc);
	std::cout << u1.trace() << std::endl;

	std::cout << "-------------------" << std::endl;

	Vector<float>	a2({-2.0, -8.0, 4.0});
	Vector<float>	b2({1.0, -23.0, 4.0});
	Vector<float>	c2({0.0, 6.0, 4.0});
	std::vector<Vector<float>>	abc2 = {a2, b2, c2};
	Matrix<float>	u2(abc2);
	std::cout << u2.trace() << std::endl;

	return 0;
}
