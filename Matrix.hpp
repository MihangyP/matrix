#ifndef __MATRIX_HPP__
# define __MATRIX_HPP__

#include "Vector.hpp"
#include <stdexcept>
#include <tuple>
#include <type_traits>
#include <vector>

template <typename K>
class	Matrix {
	private:
		std::vector<Vector<K>>	_data;

	public:
		Matrix(void) {
			// 3D by default
			// shape (2, 3)
			K zero = static_cast<K>(0);
			_data.push_back(Vector<K>({zero, zero}));
			_data.push_back(Vector<K>({zero, zero}));
			_data.push_back(Vector<K>({zero, zero}));
		}

		Matrix(std::tuple<std::size_t, std::size_t> shape) {
			Vector<K>	v(std::get<0>(shape));
			for (std::size_t i = 0; i < std::get<1>(shape); ++i)
				_data.push_back(v);
		}

		Matrix(std::vector<Vector<K>> m): _data(m) {}

		Matrix(const Matrix &other) {
			if (&other != this)
				_data = other._data;
		}

		Matrix&	operator=(const Matrix &other) {
			if (&other != this)
				_data = other._data;

			return *this;	
		}

		~Matrix(void) {}

		Vector<K>	operator[](const size_t i) const {
			return _data[i];
		}

		Matrix<K>	operator+(const Matrix &m) {
			if (!has_same_shape(m))
				throw std::logic_error("Matrixs must have the same shape.");
			std::vector<Vector<K>>	result;
			for (std::size_t i = 0; i < _data.size(); ++i) {
				Vector<K> r = _data[i] + m[i];
				result.push_back(r);
			}
			return Matrix<K>(result);
		}

		Matrix<K>	operator-(const Matrix &m) {
			if (!has_same_shape(m))
				throw std::logic_error("Matrixs must have the same shape.");
			std::vector<Vector<K>>	result;
			for (std::size_t i = 0; i < _data.size(); ++i) {
				Vector<K> r = _data[i] - m[i];
				result.push_back(r);
			}
			return Matrix<K>(result);

		}

		Matrix<K>	operator*(const K a) {
			std::vector<Vector<K>>	result;
			for (std::size_t i = 0; i < _data.size(); ++i) {
				Vector<K> r(_data[i]);
				r.scl(a);
				result.push_back(r);
			}
			return Matrix<K>(result);

		}

		std::tuple<std::size_t, std::size_t>	shape(void) const {
			return std::make_tuple<std::size_t, std::size_t>(_data[0].size(), _data.size());
		}
		
		std::size_t	get_height(void) const {
			return _data.size();
		}

		std::size_t	get_width(void) const {
			return _data[0].size();
		}

		bool	has_same_shape(const Matrix<K> &m) {
			return this->shape() == m.shape();
		}

		bool	is_square(void) {
			return _data.size() == _data[0].size();
		}

		// ex00
		void	add(Matrix<K> &v);
		void	sub(Matrix<K> &v);
		void	scl(K a);

		// ex07
		Vector<K>	mul_vec(Vector<K> vec);
		Matrix<K>	mul_mat(Matrix<K> mat);

		// ex08
		K	trace(void);

		// ex09
		Matrix<K>	transpose(void);

		// ex10
		Matrix<K>	row_echelon(void);

		// ex11
		K	determinant(void);
		
		// ex12
		Matrix<K>	inverse(void);

		// ex13
		std::size_t	rank(void);
};


template <typename K>
void	Matrix<K>::add(Matrix<K> &v) {
	int	is_same = v.shape() == shape();
	if (!is_same)
		throw std::logic_error("The Matrixs must have the same shape.");
	for (std::size_t i = 0; i < _data.size(); ++i) {
		Vector<K>	temp(v[i]);
		_data[i].add(temp);
	}
}

template <typename K>
void	Matrix<K>::sub(Matrix<K> &v) {
	int	is_same = v.shape() == shape();
	if (!is_same)
		throw std::logic_error("The Matrixs must have the same shape.");
	for (std::size_t i = 0; i < _data.size(); ++i) {
		Vector<K>	temp(v[i]);
		_data[i].sub(temp);
	}
}

template <typename K>
void	Matrix<K>::scl(K a) {
	for (std::size_t i = 0; i < _data.size(); ++i)
		_data[i].scl(a);
}

template <typename K>
Vector<K>	Matrix<K>::mul_vec(Vector<K> vec) {
	std::vector<K>	result(vec.size());

	for (size_t i = 0; i < _data.size(); ++i) {
		for (size_t j = 0; j < vec.size(); ++j) {
			result[i] += _data[i][j] * vec[j];
		}
	}

	return Vector<K>(result);
}

//
// [3, -5]
// [6, 8]
//
// [2, 1]
// [4, 2]
//
// [2, 4]
// [1, 2]
//
// m11 = 3*2 + -5(4) = 6 - 20
//

// TODO: fix the algorithm
template <typename K>
Matrix<K>	Matrix<K>::mul_mat(Matrix<K> mat) {
	std::vector<Vector<K>>	result;
	Matrix<K>	transposed_mat = mat.transpose();
	for (std::size_t t = 0; t < _data.size(); ++t) {
		std::vector<K> v;
		for (std::size_t j = 0; j < mat.get_width(); ++j) {
			K	value = static_cast<K>(0);
			for (std::size_t i = 0; i < _data[0].size(); ++i)
				value += _data[t][i] * mat[j][i];
			v.push_back(value);
		}
		Vector<K> tmp(v);
		v.clear();
		result.push_back(tmp);
	}
	Matrix<K> response(result);
	return response.transpose();
}

template <typename K>
K	Matrix<K>::trace(void) {
	K	result = static_cast<K>(0);
	for (std::size_t j = 0; j < _data.size(); ++j) {
		for (std::size_t i = 0; i < _data[0].size(); ++i) {
			if (j == i)
				result += _data[j][i];
		}
	}
	return result;
}

// [1 4]
// [2 5]
// [3 6]
//
// [1 2 3]
// [4 5 6]
//

template <typename K>
Matrix<K>	Matrix<K>::transpose(void) {
	std::vector<Vector<K>>	result;

	for (std::size_t j = 0; j < _data[0].size(); ++j) {
		std::vector<K> row;
		for (std::size_t i = 0; i < _data.size(); ++i) {
			row.push_back(_data[i][j]);
		}
		Vector<K>	row_vec(row);
		result.push_back(row_vec);
	}
	
	return Matrix<K>(result);
}

template <typename K>
Matrix<K>	Matrix<K>::row_echelon(void) {
	std::vector<Vector<K>>	result;
	// TODO
	return Matrix<K>(result);
}

template <typename K>
K	Matrix<K>::determinant(void) {
	if (!this->is_square())
		throw std::logic_error("Matrix must be square.");
	if (_data.size() > 4)
		throw std::range_error("Matrix must should be 4 and below.");
	K	result = 0;
	switch (_data.size()) {
		case 1: {
			result = _data[0][0];
		} break;
		case 2: {
			result = (_data[0][0] * _data[1][1]) - (_data[0][1] * _data[1][0]);
		} break;
		case 3: {
			result = _data[0][0] * ((_data[1][1] * _data[2][2]) - (_data[1][2] * _data[2][1]));
			result -= _data[0][1] * ((_data[1][0] * _data[2][2]) - (_data[1][2] * _data[2][0]));
			result += _data[0][2] * ((_data[1][0] * _data[2][1]) - (_data[1][1] * _data[2][0]));
		} break;
		case 4: {
			// TODO
		} break;
		default:
			throw std::logic_error("Unreachable");
	}

	return result;
}

template <typename K>
Matrix<K>	Matrix<K>::inverse(void) {
	std::vector<Vector<K>>	result;
	// TODO
	return Matrix<K>(result);
}

template <typename K>
std::size_t	Matrix<K>::rank(void) {
	std::size_t	result;
	// TODO
	return result;
}

template <typename K>
std::ostream&	operator<<(std::ostream &os, const Matrix<K> &m) {
	std::size_t	matrix_height = std::get<1>(m.shape());

	for (std::size_t i = 0; i < matrix_height; ++i) {
		os << "[";
		for (std::size_t j = 0; j < m[0].size(); ++j) {
			os << m[i][j];
			if (j != m[0].size() - 1)
				os << ", ";
		}
		os << "]";
		if (i != matrix_height - 1)
			os << std::endl;
	}

	return os;
}

#endif // __MATRIX_HPP__
