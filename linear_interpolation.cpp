#include "Vector.hpp"
#include "Matrix.hpp"

template <typename V>
V	lerp(V u, V v, float t) {
	if (!(0.0 <= t && t <= 1.0))
		throw std::range_error("t should be respect the rule: 0 <= t <= 1");
	return u + ((v - u) * t);
}

int	main(void) {
	std::cout << lerp<float>(0.0, 1.0, 0.0) << std::endl;
	std::cout << "------------------------------" << std::endl;
	std::cout << lerp<float>(0.0, 1.0, 1.0) << std::endl;
	std::cout << "------------------------------" << std::endl;
	std::cout << lerp<float>(0.0, 1.0, 0.5) << std::endl;
	std::cout << "------------------------------" << std::endl;

	Vector<float> u1({2.0, 1.0});
	Vector<float> u2({4.0, 2.0});

	std::cout << lerp<Vector<float>>(u1, u2, 0.3) << std::endl;

	std::cout << "------------------------------" << std::endl;

	Vector<float>	a(u1);
	Vector<float>	b({3.0, 4.0});
	std::vector<Vector<float>>	ab = {a, b};
	Matrix<float>	m1(ab);

	Vector<float>	a1({20.0, 10.0});
	Vector<float>	b1({30.0, 40.0});
	std::vector<Vector<float>>	ab1 = {a1, b1};
	Matrix<float>	m2(ab1);

	Matrix<float> m = lerp<Matrix<float>>(m1, m2, 0.5);
	std::cout << m << std::endl;

	return 0;
}
