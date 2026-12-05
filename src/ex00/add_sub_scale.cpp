#include "Vector.hpp"
#include "Matrix.hpp"

int	main(void) {
	std::cout << "----- VECTOR ----- " << std::endl;
	std::vector<float>	a_vector = {2.0, 3.0};
	std::vector<float>	a_second_vector = {5.0, 7.0};
	Vector<float>	u(a_vector);
	Vector<float>	v(a_second_vector);
	u.add(v);
	std::cout << u << std::endl;
	std::cout << "-------------------------" << std::endl;
	u.set_vector(a_vector);
	u.sub(v);
	std::cout << u << std::endl;
	std::cout << "-------------------------" << std::endl;
	u.set_vector(a_vector);
	u.scl(2.0);
	std::cout << u << std::endl;

	std::cout << "----- MATRIX ----- " << std::endl;
	std::vector<float>			a_vector_to_push_into_matrix1 = {1.0, 2.0};
	std::vector<float>			a_second_vector_to_push_into_matrix1 = {3.0, 4.0};
	std::vector<float>			a_vector_to_push_into_matrix2 = {7.0, 4.0};
	std::vector<float>			a_second_vector_to_push_into_matrix2 = {-2.0, 2.0};
	std::vector<Vector<float>>	matrix1;
	std::vector<Vector<float>>	matrix2;
	matrix1.push_back(a_vector_to_push_into_matrix1);
	matrix1.push_back(a_second_vector_to_push_into_matrix1);
	matrix2.push_back(a_vector_to_push_into_matrix2);
	matrix2.push_back(a_second_vector_to_push_into_matrix2);
	Matrix<float>	m1(matrix1);
	Matrix<float>	m2(matrix2);

	m1.add(m2);
	std::cout << m1;
	std::cout << "-------------------------" << std::endl;
	m1.set_matrix(matrix1);
	m1.sub(m2);
	std::cout << m1;
	std::cout << "-------------------------" << std::endl;
	m1.set_matrix(matrix1);
	m1.scl(2.0);
	std::cout << m1;
	return (0);
}
