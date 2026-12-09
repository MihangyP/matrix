#include "Matrix.hpp"

int	main(void) {
	Vector<float>	a({1.0, 4.0});
	Vector<float>	b({2.0, 5.0});
	Vector<float>	c({3.0, 6.0});
	std::vector<Vector<float>>	abc = {a, b, c};
	Matrix<float>	m(abc);
	std::cout << m << std::endl;

	std::cout << "------------------" << std::endl;

	Matrix<float> transposed_m = m.transpose();
	std::cout << transposed_m << std::endl;
	return 0;
}
