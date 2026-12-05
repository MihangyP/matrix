#ifndef __MATRIX_HPP__
# define __MATRIX_HPP__

#include <ostream>
#include "Vector.hpp"

template <typename T>
class	Matrix {
	private:
		std::vector<Vector<T>>	_m;
	
	public:
		Matrix(std::vector<Vector<T>> m): _m(m) {}
		~Matrix() {}

		std::vector<Vector<T>>	get_matrix(void) const {
			return (_m);
		}

		void	set_matrix(std::vector<Vector<T>> m) {
			_m = m;
		}

		void	add(const Matrix<T> &v) {
			std::vector<Vector<T>>	the_matrix = v.get_matrix();
			for (size_t i = 0; i < _m.size(); ++i) {
				std::vector<T>	the_vector_1 = _m[i].get_vector();
				std::vector<T>	the_vector_2 = the_matrix[i].get_vector();
				std::vector<T>	result;
				for (size_t j = 0; j < the_vector_1.size(); ++j) {
					T a = the_vector_1[j] + the_vector_2[j];
					result.push_back(a);	
				}
				_m[i].set_vector(result);
			}
		}

		void	sub(const Matrix<T>& v) {
			std::vector<Vector<T>>	the_matrix = v.get_matrix();
			for (size_t i = 0; i < _m.size(); ++i) {
				std::vector<T>	the_vector_1 = _m[i].get_vector();
				std::vector<T>	the_vector_2 = the_matrix[i].get_vector();
				std::vector<T>	result;
				for (size_t j = 0; j < the_vector_1.size(); ++j) {
					T a = the_vector_1[j] - the_vector_2[j];
					result.push_back(a);	
				}
				_m[i].set_vector(result);
			}
		}

		void	scl(const T a) {
			for (size_t i = 0; i < _m.size(); ++i) {
				std::vector<T>	the_vector_1 = _m[i].get_vector();
				std::vector<T>	result;
				for (size_t j = 0; j < the_vector_1.size(); ++j) {
					T s = the_vector_1[j] * a;
					result.push_back(s);	
				}
				_m[i].set_vector(result);
			}
		}

		Vector<T>	mul_vec(Vector<T> vec) {
			// TODO
		}

		Matrix<T>	mul_mat(Matrix<T> mat) {
			// TODO
		}

		Matrix<T>	operator+(const Matrix& m) {
			Matrix<T>	result(_m);
			result.add(m);
			return (result);
		}

		Matrix<T>	operator-(const Matrix& m) {
			Matrix<T>	result(_m);
			result.sub(m);
			return (result);
		}

		Matrix<T>	operator*(const T t) {
			Matrix<T>	result(_m);
			result.scl(t);
			return (result);
		}
};

template <typename T>
std::ostream&	operator<<(std::ostream& os, const Matrix<T> &m) {
	std::vector<Vector<T>>	the_matrix = m.get_matrix();
	for (size_t i = 0; i < the_matrix.size(); ++i) {
		std::vector<T>	the_vector = the_matrix[i].get_vector();
		std::cout << "(";
		for (size_t j = 0; j < the_vector.size(); ++j) {
			os << the_vector[j];
			if (j != the_vector.size() - 1)
				os << ", ";
		}
		std::cout << ")" << std::endl;
	} 

	return (os);
}

#endif // __MATRIX_HPP__
