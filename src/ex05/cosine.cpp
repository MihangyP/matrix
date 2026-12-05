#include "Vector.hpp"

template <typename K>
float	angle_cos(Vector<K> &u, Vector<K> &v) {
	float	dot = u.dot(v);
	float	magnitude = u.norm() * v.norm();
	return (dot / magnitude);	
}

int	main(void) {
	std::vector<float>	_u = {1.0, 0.0};
	Vector<float>		u(_u);
	std::vector<float>	_v = {1.0, 0.0};
	Vector<float>		v(_v);

	std::cout << angle_cos<float>(u, v) << std::endl;

	std::vector<float>	_u1 = {1.0, 0.0};
	Vector<float>		u1(_u1);
	std::vector<float>	_v1 = {0.0, 1.0};
	Vector<float>		v1(_v1);

	std::cout << angle_cos<float>(u1, v1) << std::endl;

	std::vector<float>	_u2 = {-1.0, 1.0};
	Vector<float>		u2(_u2);
	std::vector<float>	_v2 = {1.0, -1.0};
	Vector<float>		v2(_v2);

	std::cout << angle_cos<float>(u2, v2) << std::endl;

	std::vector<float>	_u3 = {2.0, 1.0};
	Vector<float>		u3(_u3);
	std::vector<float>	_v3 = {4.0, 2.0};
	Vector<float>		v3(_v3);

	std::cout << angle_cos<float>(u3, v3) << std::endl;

	std::vector<float>	_u4 = {1.0, 2.0, 3.0};
	Vector<float>		u4(_u4);
	std::vector<float>	_v4 = {4.0, 5.0, 6.0};
	Vector<float>		v4(_v4);

	std::cout << angle_cos<float>(u4, v4) << std::endl;
	return (0);
}
