#include "Matrix.hpp"
#include "Vector.hpp"
#include <vector>

int	main(void) {
	Vector<float>	a({1.0, 0.0, 0.0});
	Vector<float>	b({0.0, 1.0, 0.0});
	Vector<float>	c({0.0, 0.0, 1.0});
	std::vector<Vector<float>> abc = {a, b, c};
	Matrix<float>	u(abc);
	std::cout << u.rank() << std::endl;

	std::cout << "-------------" << std::endl;

	Vector<float>	a1({1.0, 2.0, 0.0, 0.0});
	Vector<float>	b1({2.0, 4.0, 0.0, 0.0});
	Vector<float>	c1({-1.0, 2.0, 1.0, 1.0});
	std::vector<Vector<float>> abc1 = {a1, b1, c1};
	Matrix<float>	u1(abc1);
	std::cout << u1.rank() << std::endl;

	std::cout << "-------------" << std::endl;

	Vector<float>	a2({8.0, 5.0, -2.0});
	Vector<float>	b2({4.0, 7.0, 20.0});
	Vector<float>	c2({7.0, 6.0, 1.0});
	Vector<float>	d2({21.0, 18.0, 7.0});
	std::vector<Vector<float>> abc2 = {a2, b2, c2};
	Matrix<float>	u2(abc2);
	std::cout << u2.rank() << std::endl;

	return 0;
}
