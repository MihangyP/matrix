#include "Vector.hpp"
#include <bits/types/cookie_io_functions_t.h>

template <typename K>
Vector<K>	cross_product(Vector<K>	&u, Vector<K> &v) {
	std::vector<K>	result(3);
	std::vector<K>	u_vec = u.get_vector();
	std::vector<K>	v_vec = v.get_vector();
	result[0] = (u_vec[1] * v_vec[2]) - (u_vec[2] * v_vec[1]);
	result[1] = (u_vec[2] * v_vec[0]) - (u_vec[0] * v_vec[2]);
	result[2] = (u_vec[0] * v_vec[1]) - (u_vec[1] * v_vec[0]);
	return (Vector<K>(result));
}

int	main(void) {
	std::vector<float>	_u = {0.0, 0.0, 1.0};
	Vector<float>		u(_u);
	std::vector<float>	_v = {1.0, 0.0, 0.0};
	Vector<float>		v(_v);
	std::cout << cross_product<float>(u, v) << std::endl;

	std::vector<float>	_u1 = {1.0, 2.0, 3.0};
	Vector<float>		u1(_u1);
	std::vector<float>	_v1 = {4.0, 5.0, 6.0};
	Vector<float>		v1(_v1);
	std::cout << cross_product<float>(u1, v1) << std::endl;

	std::vector<float>	_u2 = {4.0, 2.0, -3.0};
	Vector<float>		u2(_u2);
	std::vector<float>	_v2 = {-2.0, -5.0, 16.0};
	Vector<float>		v2(_v2);
	std::cout << cross_product<float>(u2, v2) << std::endl;
	return (0);
}
