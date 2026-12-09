#include "Matrix.hpp"

int	main(void) {
	Vector<float>	a({1.0, -1.0});
	Vector<float>	b({-1.0, 1.0});
	std::vector<Vector<float>>	ab = {a, b};
	Matrix<float>	u(ab);
	std::cout << u.determinant() << std::endl;
	
	std::cout << "-----------------------" << std::endl;

	Vector<float>	a1({2.0, 0.0, 0.0});
	Vector<float>	b1({0.0, 2.0, 0.0});
	Vector<float>	c1({0.0, 0.0, 2.0});
	std::vector<Vector<float>>	abc1 = {a1, b1, c1};
	Matrix<float>	u1(abc1);
	std::cout << u1.determinant() << std::endl;

	std::cout << "-----------------------" << std::endl;

	Vector<float>	a2({8.0, 5.0, -2.0});
	Vector<float>	b2({4.0, 7.0, 20.0});
	Vector<float>	c2({7.0, 6.0, 1.0});
	std::vector<Vector<float>>	abc2 = {a2, b2, c2};
	Matrix<float>	u2(abc2);
	std::cout << u2.determinant() << std::endl;

	std::cout << "-----------------------" << std::endl;
	Vector<float>	a3({8.0, 5.0, -2.0, 4.0});
	Vector<float>	b3({4.0, 2.5, 20.0, 4.0});
	Vector<float>	c3({8.0, 2.5, 20.0, 4.0});
	Vector<float>	d3({28.0, -4.0, 17.0, 1.0});
	std::vector<Vector<float>>	abcd3 = {a3, b3, c3, d3};
	Matrix<float>	u3(abcd3);
	std::cout << u3.determinant() << std::endl;

	return 0;
}
