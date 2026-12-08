#include "Vector.hpp"
#include "Matrix.hpp"

int main(void) {
	Vector<float> 	c({2.0, 3.0});
	Vector<float>	u(c);
	Vector<float>	v({5.0, 7.0});
	u.add(v);
	std::cout << u << std::endl;

	std::cout << "-----------------" << std::endl;

	Vector<float>	u1(c);
	u1.sub(v);
	std::cout << u1 << std::endl;

	std::cout << "-----------------" << std::endl;
	Vector<float>	u2(c);
	u2.scl(2.0);
	std::cout << u2 << std::endl;

	std::cout << "-----------------" << std::endl; 
	
	Vector<float>	a({1.0, 2.0});
	Vector<float>	b({3.0, 4.0});
	std::vector<Vector<float>>	ab = {a, b};
	Matrix<float>	u3(ab);

	Vector<float>	a1({7.0, 4.0});
	Vector<float>	b1({-2.0, 2.0});
	std::vector<Vector<float>>	ab1 = {a1, b1};
	Matrix<float>	v1(ab1);
	
	u3.add(v1);

	return 0;
}
