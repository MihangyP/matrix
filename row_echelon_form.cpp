#include "Matrix.hpp"
#include "Vector.hpp"

//Une matrice est échelonnée en lignes (row echelon form) si elle vérifie les conditions suivantes :
// - Les lignes nulles (formées uniquement de zéros), s'il y en a, sont toutes en bas de la matrice.
// - Le pivot d'une ligne non nulle (son premier coefficient non nul à partir de la gauche) est situé strictement à droite du pivot de la ligne au-dessus.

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

	std::cout << "-----------------" << std::endl;

	Vector<float>	a2({1.0, 2.0});
	Vector<float>	b2({2.0, 4.0});
	std::vector<Vector<float>>	ab2 = {a2, b2};
	Matrix<float>	u2(ab2);
	std::cout << u2.row_echelon() << std::endl;
	
	std::cout << "-----------------" << std::endl;

	Vector<float>	a3({8.0, 5.0, -2.0, 4.0, 28.0});
	Vector<float>	b3({4.0, 2.5, 20.0, 4.0, -4.0});
	Vector<float>	c3({8.0, 5.0, 1.0, 4.0, 17.0});
	std::vector<Vector<float>>	abc3 = {a3, b3, c3};
	Matrix<float>	u3(abc3);
	std::cout << u3.row_echelon() << std::endl;

	return 0;
}
