#include "Vector.hpp"

int	main(void) {
	Vector<float>	u({0.0, 0.0, 0.0});
	std::cout << u.norm_1() << ", " << u.norm() << ", " << u.norm_inf() << std::endl;
	
	std::cout << "---------------" << std::endl;

	Vector<float>	v({1.0, 2.0, 3.0});
	std::cout << v.norm_1() << ", " << v.norm() << ", " << v.norm_inf() << std::endl;

	std::cout << "---------------" << std::endl;

	Vector<float>	t({-1.0, -2.0});
	std::cout << t.norm_1() << ", " << t.norm() << ", " << t.norm_inf() << std::endl;

	return 0;
}
