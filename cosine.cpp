#include "Vector.hpp"

template <typename K>
float	angle_cos(Vector<K> &u, Vector<K> &v) {
	float	dot = u.dot(v);
	float	norm_product = u.norm() * v.norm();
	return dot / norm_product;
}

int	main(void) {
	Vector<float>	u({1.0, 0.0});
	Vector<float>	v({1.0, 0.0});
	std::cout << angle_cos(u, v) << std::endl;

	std::cout << "------------------" << std::endl;

	Vector<float>	u1({1.0, 0.0});
	Vector<float>	v1({0.0, 1.0});
	std::cout << angle_cos(u1, v1) << std::endl;

	std::cout << "------------------" << std::endl;

	Vector<float>	u2({-1.0, 1.0});
	Vector<float>	v2({1.0, -1.0});
	std::cout << angle_cos(u2, v2) << std::endl;

	std::cout << "------------------" << std::endl;

	Vector<float>	u3({2.0, 1.0});
	Vector<float>	v3({4.0, 2.0});
	std::cout << angle_cos(u3, v3) << std::endl;

	std::cout << "------------------" << std::endl;

	Vector<float>	u4({1.0, 2.0, 3.0});
	Vector<float>	v4({4.0, 5.0, 6.0});
	std::cout << angle_cos(u4, v4) << std::endl;

	return 0;
}
