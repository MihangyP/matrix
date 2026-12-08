#include "Vector.hpp"

int	main(void) {
	Vector<float>	u({0.0, 0.0});
	Vector<float>	v({1.0, 1.0});
	std::cout << u.dot(v) << std::endl;

	std::cout << "------------------" << std::endl;

	Vector<float>	u1(v);
	std::cout << u1.dot(v) << std::endl;

	std::cout << "------------------" << std::endl;

	Vector<float>	u2({-1.0, 6.0});
	Vector<float>	v1({3.0, 2.0});
	std::cout << u2.dot(v1) << std::endl;

	return 0;
}
