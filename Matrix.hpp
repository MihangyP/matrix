#ifndef __MATRIX_HPP__
# define __MATRIX_HPP__

#include "Vector.hpp"
#include <tuple>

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

		bool	has_same_shape(const Matrix<K> &m) {
			return this->shape() == m.shape();
		}

		// ex00
		void	add(Matrix<K> &v);
		void	sub(Matrix<K> &v);
		void	scl(K a);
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
std::ostream&	operator<<(std::ostream &os, Matrix<K> &m) {
	std::size_t	matrix_height = std::get<1>(m.shape());

	for (std::size_t i = 0; i < matrix_height; ++i) {
		os << "[";
		for (std::size_t j = 0; j < m[0].size(); ++j) {
			os << m[i][j];
			if (j != m[0].size() - 1)
				os << ", ";
		}
		std::cout << "]";
		if (i != matrix_height - 1)
			std::cout << std::endl;
	}

	return os;
}

#endif // __MATRIX_HPP__
