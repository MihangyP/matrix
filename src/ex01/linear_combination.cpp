#include "Vector.hpp"
#include "Matrix.hpp"

template <typename K>
Vector<K>	linear_combination(std::vector<Vector<K>> &u, std::vector<K> &coefs) {
	std::vector<K> vec(u[0].get_vector().size());
	Vector<K>	result(vec);
	for (size_t i = 0; i < u.size(); ++i)
		u[i].scl(coefs[i]);
	for (size_t i = 0; i < u.size(); ++i)
		result.add(u[i]);
	return (result);
}	

int	main(void) {
	vector_f	vec_e1 = {1.0, 0.0, 0.0};
	vector_f	vec_e2 = {0.0, 1.0, 0.0};
	vector_f	vec_e3 = {0.0, 0.0, 1.0};

	Vector<float>	e1(vec_e1);
	Vector<float>	e2(vec_e2);
	Vector<float>	e3(vec_e3);

	vector_f	vec_v1 = {1.0, 2.0, 3.0};
	vector_f	vec_v2 = {0.0, 10.0, -100.0};

	Vector<float>	v1(vec_v1);
	Vector<float>	v2(vec_v2);

	std::vector<Vector<float>> u = {e1, e2, e3};
	std::vector<float>	coefs = {10.0, -2.0, 0.5};
	Vector<float>	a = linear_combination<float>(u, coefs);

	std::cout << a << std::endl;

	std::cout << "-------------------------" << std::endl;
	std::vector<Vector<float>> v = {v1, v2};
	std::vector<float>	coefs2 = {10.0, -2.0};
	Vector<float>	b = linear_combination<float>(v, coefs2);

	std::cout << b << std::endl;

	return (0);
}
