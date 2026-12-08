#include "Vector.hpp"
#include "Matrix.hpp"

int	main(void) {

	std::cout << "------- VECTORS ------" << std::endl;

	Vector<float>	a({1.0, 0.0});
	Vector<float>	b({0.0, 1.0});
	std::vector<Vector<float>>	ab = {a, b};
	Matrix<float>	u(ab);
	Vector<float>	v({4.0, 2.0});
	std::cout << u.mul_vec(v) << std::endl;

	std::cout << "-----------------------" << std::endl;

	Vector<float>	a1({2.0, 0.0});
	Vector<float>	b1({0.0, 2.0});
	std::vector<Vector<float>>	ab1 = {a1, b1};
	Matrix<float>	u1(ab1);
	std::cout << u1.mul_vec(v) << std::endl;

	std::cout << "-----------------------" << std::endl;

	Vector<float>	a2({2.0, -2.0});
	Vector<float>	b2({-2.0, 2.0});
	std::vector<Vector<float>>	ab2 = {a2, b2};
	Matrix<float>	u2(ab2);
	std::cout << u2.mul_vec(v) << std::endl;


	std::cout << "------- MATRIXS ------" << std::endl;

	Vector<float>	u_vec1({1.0, 0.0});
	Vector<float>	u_vec2({0.0, 1.0});
	std::vector<Vector<float>>	_u = {u_vec1, u_vec2};
	Matrix<float>	m(_u);
	Matrix<float>	m1(m);
	std::cout << m.mul_mat(m1) << std::endl;

	std::cout << "-----------------------" << std::endl;

	Vector<float>	v_vec1({2.0, 1.0});
	Vector<float>	v_vec2({4.0, 2.0});
	std::vector<Vector<float>>	_v = {v_vec1, v_vec2};
	Matrix<float>	v1(_v);
	std::cout << m.mul_mat(v1) << std::endl;

	std::cout << "-----------------------" << std::endl;

	Vector<float>	u_vec3({3.0, -5.0});
	Vector<float>	u_vec4({6.0, 8.0});
	std::vector<Vector<float>>	_u1 = {u_vec3, u_vec4};
	Matrix<float>	m2(_u1);
	std::cout << m2.mul_mat(v1) << std::endl;

	return 0;
}
