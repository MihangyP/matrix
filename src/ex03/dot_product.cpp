#include "Vector.hpp"
#include "Matrix.hpp"

int	main(void) {
	std::vector<float> _u = {0.0, 0.0};
	Vector<float>		u(_u);
	std::vector<float>  _v = {1.0, 1.0};
	Vector<float>		v(_v);
	std::cout << u.dot(v) << std::endl;

	Vector<float>		v1(_v);
	std::cout << v.dot(v1) << std::endl;

	std::vector<float>	_u1 = {-1.0, 6.0};
	Vector<float>		u1(_u1);
	std::vector<float>	_v2 = {3.0, 2.0};
	Vector<float>		v2(_v2);
	std::cout << u1.dot(v2) << std::endl;

	return (0);
}
