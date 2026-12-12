#include "Matrix.hpp"
#include "Vector.hpp"

// To be in row echelon form, a matrix must have the following proprieties:
//
// - If a row does not consist entirely of zeros, then the first nonzero
// number in the row is a 1.
//
// - All zero rows are at the bottom of the matrix.
//
// - In any two successive rows that do not consist entirely of zeros, the leading 1
// in the lower row occurs farther to the right than the leading 1 in the higher row.

int	main(void) {
	//Vector<float>	a({1.0, 0.0, 0.0});
	//Vector<float>	b({0.0, 1.0, 0.0});
	//Vector<float>	c({0.0, 0.0, 1.0});
	//std::vector<Vector<float>>	abc = {a, b, c};
	//Matrix<float>	u(abc);
	//std::cout << u << std::endl;

	//Vector<float>	a({2.0, 1.0, -1.0});
	//Vector<float>	b({4.0, 3.0, 1.0});
	//Vector<float>	c({2.0, 2.0, 3.0});
	//std::vector<Vector<float>>	abc = {a, b, c};
	//Matrix<float>	u(abc);
	//std::cout << u.row_echelon() << std::endl;

	//std::cout << "-----------------" << std::endl;

	//Vector<float>	a1({1.0, 2.0, 3.0});
	//Vector<float>	b1({2.0, 4.0, 7.0});
	//Vector<float>	c1({0.0, 1.0, 1.0});
	//std::vector<Vector<float>>	abc1 = {a1, b1, c1};
	//Matrix<float>	u1(abc1);
	//std::cout << u1.row_echelon() << std::endl;

	Vector<float>	a({1.0, 0.0, 0.0});
	Vector<float>	b({0.0, 1.0, 0.0});
	Vector<float>	c({0.0, 0.0, 1.0});
	std::vector<Vector<float>>	abc = {a, b, c};
	Matrix<float>	u(abc);
	std::cout << u.row_echelon() << std::endl;
	
	std::cout << "-----------------" << std::endl;

	Vector<float>	a1({1.0, 2.0});
	Vector<float>	b1({3.0, 4.0});
	std::vector<Vector<float>>	ab1 = {a1, b1};
	Matrix<float>	u1(ab1);
	std::cout << u1.row_echelon() << std::endl;

	return 0;
}
