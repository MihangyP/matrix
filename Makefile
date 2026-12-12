CXXC 		= c++
CXXFLAGS	= -Wall -Wextra -g #-Werror
HEADERS		= Vector.hpp Matrix.hpp
SRCS		= add_sub_scale.cpp 		\
			  linear_combination.cpp	\
			  linear_interpolation.cpp	\
			  dot_product.cpp			\
			  norm.cpp					\
			  cosine.cpp				\
			  cross_product.cpp			\
			  matrix_multiplication.cpp	\
			  trace.cpp					\
			  transpose.cpp				\
			  row_echelon_form.cpp		\
			  determinant.cpp			\
			  inverse.cpp				\
			  rank.cpp					\
			  projection_matrix.cpp		\
			  complex_vector_spaces.cpp

BINS		= $(SRCS:.cpp=)
RM			= rm -rf

add_sub_scale: $(HEADERS) add_sub_scale.cpp
	$(CXXC) $(CXXFLAGS) add_sub_scale.cpp -o add_sub_scale

linear_combination: $(HEADERS) linear_combination.cpp
	$(CXXC) $(CXXFLAGS) linear_combination.cpp -o linear_combination

linear_interpolation: $(HEADERS) linear_interpolation.cpp
	$(CXXC) $(CXXFLAGS) linear_interpolation.cpp -o linear_interpolation

dot_product: $(HEADERS) dot_product.cpp
	$(CXXC) $(CXXFLAGS) dot_product.cpp -o dot_product

norm: $(HEADERS) norm.cpp
	$(CXXC) $(CXXFLAGS) norm.cpp -o norm

cosine: $(HEADERS) cosine.cpp
	$(CXXC) $(CXXFLAGS) cosine.cpp -o cosine

cross_product: $(HEADERS) cross_product.cpp
	$(CXXC) $(CXXFLAGS) cross_product.cpp -o cross_product

matrix_multiplication: $(HEADERS) matrix_multiplication.cpp
	$(CXXC) $(CXXFLAGS) matrix_multiplication.cpp -o matrix_multiplication

trace: $(HEADERS) trace.cpp
	$(CXXC) $(CXXFLAGS) trace.cpp -o trace

transpose: $(HEADERS) transpose.cpp
	$(CXXC) $(CXXFLAGS) transpose.cpp -o transpose

row_echelon_form: $(HEADERS) row_echelon_form.cpp
	$(CXXC) $(CXXFLAGS) row_echelon_form.cpp -o row_echelon_form

determinant: $(HEADERS) determinant.cpp
	$(CXXC) $(CXXFLAGS) determinant.cpp -o determinant

inverse: $(HEADERS) inverse.cpp
	$(CXXC) $(CXXFLAGS) inverse.cpp -o inverse

rank: $(HEADERS) rank.cpp
	$(CXXC) $(CXXFLAGS) rank.cpp -o rank

projection_matrix: $(HEADERS) projection_matrix.cpp
	$(CXXC) $(CXXFLAGS) projection_matrix.cpp -o projection_matrix

complex_vector_spaces: $(HEADERS) complex_vector_spaces.cpp
	$(CXXC) $(CXXFLAGS) complex_vector_spaces.cpp -o complex_vector_spaces

clean:
	$(RM) $(BINS)

.PHONY: clean
