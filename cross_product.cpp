#include "Vector.hpp"

template <typename K>
Vector<K>	cross_product(Vector<K> &u, Vector<K> &v) {
	if (u.size() != 3 || v.size() != 3)
		throw std::logic_error("The two vectors should be 3D");
	std::vector<K>	result(3);
	result[0] = (u[1] * v[2]) - (u[2] * v[1]);
	result[1] = (u[2] * v[0]) - (u[0] * v[2]);
	result[2] = (u[0] * v[1]) - (u[1] * v[0]);
	return Vector<K>(result);
}

int	main(void) {
	Vector<float>	u({0.0, 0.0, 1.0});
	Vector<float>	v({1.0, 0.0, 0.0});
	std::cout << cross_product(u, v) << std::endl;
	
	std::cout << "-------------------" << std::endl;

	Vector<float>	u1({1.0, 2.0, 3.0});
	Vector<float>	v1({4.0, 5.0, 6.0});
	std::cout << cross_product(u1, v1) << std::endl;

	std::cout << "-------------------" << std::endl;

	Vector<float>	u2({4.0, 2.0, -3.0});
	Vector<float>	v2({-2.0, -5.0, 16.0});
	std::cout << cross_product(u2, v2) << std::endl;

	return 0;
}
