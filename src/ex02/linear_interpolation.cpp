#include "Vector.hpp"
#include "Matrix.hpp"

template <typename V>
V	lerp(V u, V v, float t) {
	return (u + ((v - u) * t));
}

int main(void) {
	std::cout << lerp<float>(0.0, 1.0, 0.0) << std::endl;
	std::cout << lerp<float>(0.0, 1.0, 1.0) << std::endl;
	std::cout << lerp<float>(0.0, 1.0, 0.5) << std::endl;

	std::vector<float>	_v = {2.0, 1.0};
	std::vector<float>	_u = {4.0, 2.0};
	Vector<float>	v(_v);
	Vector<float>	u(_u);

	Vector<float> r = lerp<Vector<float>>(v, u, 0.3);
	std::cout << r << std::endl;

	std::cout << "------------" << std::endl;

	std::vector<float> _v1 = {3.0, 4.0};
	Vector<float>	v1(_v1);
	std::vector<Vector<float>> _m = {v, v1};
	Matrix<float>	m(_m);
	std::vector<float> _v2 = {20.0, 10.0};
	Vector<float>	v2(_v2);
	std::vector<float> _v3 = {30.0, 40.0};
	Vector<float>	v3(_v3);
	std::vector<Vector<float>> _m2 = {v2, v3};
	Matrix<float>	m2(_m2);
	Matrix<float> r1 = lerp<Matrix<float>>(m, m2, 0.5);
	std::cout << r1;
	return (0);
}
