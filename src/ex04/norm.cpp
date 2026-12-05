#include "Vector.hpp"

int	main(void) {
	std::vector<float>	_u = {0.0, 0.0, 0.0};
	Vector<float>		u(_u);
	std::cout << u.norm_1() << " " << u.norm() << " " << u.norm_inf() << std::endl;
	
	std::vector<float>	_v = {1.0, 2.0, 3.0};
	Vector<float>		v(_v);
	std::cout << v.norm_1() << " " << v.norm() << " " << v.norm_inf() << std::endl;

	std::vector<float>	_t = {-1, -2};
	Vector<float>		t(_t);
	std::cout << t.norm_1() << " " << t.norm() << " " << t.norm_inf() << std::endl;
	return (0);
}
