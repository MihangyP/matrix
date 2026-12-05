CXXC = c++
CXXFLAGS = -Wall -Wextra -g # -Werror
HEADERS = ./include/Vector.hpp ./include/Matrix.hpp
INCLUDING = -I ./include
RM = rm -rf
BINS = add_sub_scale 		\
	   linear_combination 	\
	   linear_interpolation \
	   dot_product 			\
	   norm					\
	   cosine				\
	   cross_product		\
	   linear_map			

add_sub_scale: src/ex00/add_sub_scale.cpp $(HEADERS)
	$(CXXC) $(CXXFLAGS) $(INCLUDING) src/ex00/add_sub_scale.cpp -o add_sub_scale

linear_combination: src/ex01/linear_combination.cpp $(HEADERS)
	$(CXXC) $(CXXFLAGS) $(INCLUDING) src/ex01/linear_combination.cpp -o linear_combination

linear_interpolation: src/ex02/linear_interpolation.cpp $(HEADERS)
	$(CXXC) $(CXXFLAGS) $(INCLUDING) src/ex02/linear_interpolation.cpp -o linear_interpolation

dot_product: src/ex03/dot_product.cpp $(HEADERS)
	$(CXXC) $(CXXFLAGS) $(INCLUDING) src/ex03/dot_product.cpp -o dot_product

norm: src/ex04/norm.cpp $(HEADERS)
	$(CXXC) $(CXXFLAGS) $(INCLUDING) src/ex04/norm.cpp -o norm

cosine: src/ex05/cosine.cpp $(HEADERS)
	$(CXXC) $(CXXFLAGS) $(INCLUDING) src/ex05/cosine.cpp -o cosine

cross_product: src/ex06/cross_product.cpp $(HEADERS)
	$(CXXC) $(CXXFLAGS) $(INCLUDING) src/ex06/cross_product.cpp -o cross_product

linear_map: src/ex07/linear_map.cpp $(HEADERS)
	$(CXXC) $(CXXFLAGS) $(INCLUDING) src/ex07/linear_map.cpp -o linear_map

clean:
	$(RM) $(BINS)
