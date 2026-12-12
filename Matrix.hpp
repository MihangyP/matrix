#ifndef __MATRIX_HPP__
# define __MATRIX_HPP__

#include "Vector.hpp"
#include <stdexcept>
#include <tuple>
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

template <typename K>
Matrix<K>	Matrix<K>::mul_mat(Matrix<K> mat) {
	std::vector<Vector<K>>	result;

	for (std::size_t h = 0; h < _data.size(); ++h) {
		std::vector<K>	v;
		std::size_t j = 0;
		for (std::size_t w = 0; w < _data[0].size(); ++w) {
			K	value = static_cast<K>(0);
			for (std::size_t i = 0; i < _data[0].size(); ++i)
				value += _data[h][i] * mat[i][j];
			v.push_back(value);
			++j;
		}
		Vector<K>	a_vector(v);
		result.push_back(a_vector);
		v.clear();
	}
	return Matrix<K>(result);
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
std::size_t	find_pivot(std::vector<Vector<K> > &m, std::size_t c, std::size_t r) {
	for (; r < m.size(); ++r) {
		if (m[r][c] != 0)
			return r;
	}
	return m.size();   // no pivot found
}

template <typename K>
Matrix<K>	Matrix<K>::row_echelon(void) {
	std::vector<Vector<K> >	result(_data);
	std::size_t	rows = result.size();
	std::size_t	cols = result[0].size();
	std::size_t	r = 0;
	std::size_t	c = 0;

	while (r < rows && c < cols) {
		std::size_t	p = find_pivot(result, c, r);
		if (p == rows) {          // empty column: go to the next one
			++c;
			continue ;
		}
		if (p != r)
			std::swap(result[r], result[p]);

		for (std::size_t i = r + 1; i < rows; ++i) {
			K	factor = result[i][c] / result[r][c];
			for (std::size_t x = c + 1; x < cols; ++x)
				result[i].set_value_in_vector(x, result[i][x] - factor * result[r][x]);
			result[i].set_value_in_vector(c, 0);   // exact zero under the pivot
		}
		++r;
		++c;
	}
	return Matrix<K>(result);
}

//template <typename K>
//std::size_t	find_pivot(std::vector<Vector<K>> &m, std::size_t c, std::size_t r) {
	//while (r < m.size()) {
		//if (m[r][c] != 0)
			//return r;
		//++r;
	//}
	//// No pivot exists
	//return m.size();
//}

//template <typename K>
//Matrix<K>	Matrix<K>::row_echelon(void) {
	//std::vector<Vector<K>>	result(_data);
	//std::size_t r = 0;
	//std::size_t c = 0;
	//while (r < _data.size() && c < _data[0].size()) {
		//size_t pivot = find_pivot(result, c, r);
		//if (pivot == _data.size()) {
			//++c;
			//continue ;
		//}

		//if (pivot != r)
			//std::swap(result[r], result[pivot]);

		//for (std::size_t i = r + 1; i < _data.size(); ++i) {
			//float factor = _data[i][c] / _data[r][c];
			//for (std::size_t x = c + 1; x < _data[0].size(); ++x) {
				//result[i].set_value_in_vector(x, _data[i][x] - factor * _data[r][x]);
			//}
			//result[i].set_value_in_vector(c, 0);
		//}
		//++c;
		//++r;
	//}
	//return Matrix<K>(result);
//}

template <typename K>
K	det_matrix_3t3(Matrix<K> &m) {
	K	result = 0;

	result = m[0][0] * ((m[1][1] * m[2][2]) - (m[1][2] * m[2][1]));
	result -= m[0][1] * ((m[1][0] * m[2][2]) - (m[1][2] * m[2][0]));
	result += m[0][2] * ((m[1][0] * m[2][1]) - (m[1][1] * m[2][0]));
	return result;
}

template <typename K>
K	det_matrix_4t4(Matrix<K> &m) {
	K	result = 0;
		
	Vector<K>	row1_m11({m[1][1], m[1][2], m[1][3]});
	Vector<K>	row2_m11({m[2][1], m[2][2], m[2][3]});
	Vector<K>	row3_m11({m[3][1], m[3][2], m[3][3]});
	std::vector<Vector<K>>	m11_vec = {row1_m11, row2_m11, row3_m11};
	Matrix<K>	m11(m11_vec);

	Vector<K>	row1_m12({m[1][0], m[1][2], m[1][3]});
	Vector<K>	row2_m12({m[2][0], m[2][2], m[2][3]});
	Vector<K>	row3_m12({m[3][0], m[3][2], m[3][3]});
	std::vector<Vector<K>>	m12_vec = {row1_m12, row2_m12, row3_m12};
	Matrix<K>	m12(m12_vec);

	Vector<K>	row1_m13({m[1][0], m[1][1], m[1][3]});
	Vector<K>	row2_m13({m[2][0], m[2][1], m[2][3]});
	Vector<K>	row3_m13({m[3][0], m[3][1], m[3][3]});
	std::vector<Vector<K>>	m13_vec = {row1_m13, row2_m13, row3_m13};
	Matrix<K>	m13(m13_vec);

	Vector<K>	row1_m14({m[1][0], m[1][1], m[1][2]});
	Vector<K>	row2_m14({m[2][0], m[2][1], m[2][2]});
	Vector<K>	row3_m14({m[3][0], m[3][1], m[3][2]});
	std::vector<Vector<K>>	m14_vec = {row1_m14, row2_m14, row3_m14};
	Matrix<K>	m14(m14_vec);

	Vector<K>	cofactors = m[0];
	std::vector<Matrix<K>> matrixs = {m11, m12, m13, m14};

	for (std::size_t i = 0; i < cofactors.size(); ++i) {
		if (cofactors[i] == 0)
			continue ;
		if (i % 2 == 0)
			result += cofactors[i] * det_matrix_3t3(matrixs[i]);
		else
			result -= cofactors[i] * det_matrix_3t3(matrixs[i]);
	}

	return result;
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
			result = det_matrix_3t3(*this);
		} break;
		case 4: {
			result = det_matrix_4t4(*this);
		} break;
		default:
			throw std::logic_error("Unreachable");
	}

	return result;
}

template <typename K> 
Matrix<K>	get_left_matrix(Matrix<K> &m, std::size_t i, std::size_t j) {
	std::vector<Vector<K>>	result;
	
	for (std::size_t y = 0; y < m.get_height(); ++y) {
		std::vector<K>	row;
		if (y == j)
			continue;
		for (std::size_t x = 0; x < m.get_width(); ++x) {
			if (x == i)
				continue;
			row.push_back(m[y][x]);
		}
		Vector<K>	tmp(row);
		result.push_back(tmp);
		row.clear();
	}
	
	return Matrix<K>(result);
}

template <typename K>
Matrix<K>	get_matrix_of_minors(Matrix<K> &m) {
	std::vector<Vector<K>>	result;
	for (std::size_t j = 0; j < m.get_height(); ++j) {
		std::vector<K>	row;
		for (std::size_t i = 0; i < m.get_width(); ++i) {
			Matrix<K>	mm = get_left_matrix(m, i, j);
			K	det = mm.determinant();
			row.push_back(det);
		}
		Vector<K>	tmp(row);
		result.push_back(tmp);
		row.clear();
	}
	return Matrix<K>(result);
}

template <typename K>
Matrix<K>	get_matrix_of_cofactors(Matrix<K> &m) {
	std::vector<Vector<K>>	result;

	for (std::size_t j = 0; j < m.get_height(); ++j) {
		std::vector<K>	row;
		for (std::size_t i = 0; i < m.get_height(); ++i) {
			if (j == i || m[j][i] == 0 || (i == 0 && j == m.get_height() - 1) || (j == 0 && i == m.get_width() - 1))
				row.push_back(m[j][i]);
			else {
				row.push_back(-m[j][i]);
			}
		}
		Vector<K>	tmp(row);
		result.push_back(tmp);
		row.clear();
	}

	return Matrix<K>(result);
}

template <typename K>
Matrix<K>	get_adjugate(Matrix<K> &m) {
	std::vector<Vector<K>>	result;

	for (std::size_t j = 0; j < m.get_height(); ++j) {
		std::vector<K>	row;
		for (std::size_t i = 0; i < m.get_width(); ++i) {
			if (j == i)
				row.push_back(m[j][i]);
			else
				row.push_back(m[i][j]);
		}
		Vector<K>	tmp(row);
		result.push_back(tmp);
		row.clear();
	}
	return Matrix<K>(result);
}

// step1: Generate the Matrix of Minors
// step2: Generate the Matrix of cofactors
// step3: Find the Adjugate/Adjoint
// step4: Divide Adjugate by Determinant
template <typename K>
Matrix<K>	Matrix<K>::inverse(void) {
	std::vector<Vector<K>>	result;

	if (this->determinant() == 0)
		throw std::logic_error("A singular matrix does not have a matrix inverse.");
	if (!this->is_square())
		throw std::logic_error("The matrix must be square.");

	// step1
	Matrix<K>	matrix_of_minors = get_matrix_of_minors(*this);
	// step2
	Matrix<K>	matrix_of_cofactors = get_matrix_of_cofactors(matrix_of_minors);
	// step3
	Matrix<K>	adjugate = get_adjugate(matrix_of_cofactors);
	// step4
	K	det = this->determinant();
	for (std::size_t j = 0; j < _data.size(); ++j) {
		std::vector<K>	row;
		for (std::size_t i = 0; i < _data[0].size(); ++i)
			row.push_back(adjugate[j][i] / det);
		Vector<K>	tmp(row);
		result.push_back(tmp);
		row.clear();
	}

	return Matrix<K>(result);
}

template <typename K>
std::size_t	Matrix<K>::rank(void) {
	std::size_t	result = 0;
	Matrix<K>	row_echelon = this->row_echelon();
	for (std::size_t y = 0; y < row_echelon.get_height(); ++y) {
		for (std::size_t x = 0; x < row_echelon.get_width(); ++x) {
			if (row_echelon[y][x] == 0) {
				result += 1;
				break;
			}
		}
	}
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
