#ifndef __VECTOR_HPP__
# define __VECTOR_HPP__

#include <cstddef>
#include <initializer_list>
#include <stdexcept>
#include <vector>
#include <iostream>
#include <cmath>

template <typename K>
class	Vector {
	private:
		std::vector<K>	_data;

	public:
		Vector(void) {
			// 2D by default
			_data.push_back(static_cast<K>(0));
			_data.push_back(static_cast<K>(0));
		}

		Vector(std::size_t size) {
			std::vector<K>	v(size);
			_data = v;
		}

		Vector(std::vector<K> v): _data(v) {}

		Vector(std::initializer_list<K>	list): _data(list) {}

		Vector(const Vector<K> &other) {
			if (&other != this)
				_data = other._data;
		}

		Vector<K>&	operator=(const Vector<K> &other) {
			if (&other != this)
				_data = other._data;

			return *this;
		}

		~Vector(void) {}

		std::vector<K>	get_vector(void) const {
			return _data;
		}

		void	set_vector(std::vector<K> v) {
			_data = v;	
		}

		void	set_value_in_vector(std::size_t i, K value) {
			_data[i] = value;
		}

		std::size_t	size(void) const {
			return _data.size();
		}

		K	operator[](const std::size_t i) const {
			return _data[i];
		}

		Vector<K>	operator+(const Vector<K> &v) {
			std::size_t	size = v.size();
			std::vector<K>	result;

			if (!has_same_size(v))
				throw std::logic_error("Vectors must have the same size.");
			for (std::size_t i = 0; i < size; ++i) {
				K r = _data[i] + v[i];
				result.push_back(r);
			}

			return Vector<K>(result);
		}

		Vector<K>	operator-(const Vector<K> &v) {
			std::size_t	size = v.size();
			std::vector<K>	result;

			if (!has_same_size(v))
				throw std::logic_error("Vectors must have the same size.");
			for (std::size_t i = 0; i < size; ++i) {
				K r = _data[i] - v[i];
				result.push_back(r);
			}

			return Vector<K>(result);
		}

		Vector<K>	operator*(const K a) {
			Vector<K>	result(_data);
			result.scl(a);

			return result;
		}

		bool	has_same_size(const Vector<K> &v) {
			return _data.size() == v.size();
		}

		// ex00
		void	add(Vector<K>	&v);
		void	sub(Vector<K>	&v);
		void	scl(K			a);

		// ex03
		K	dot(Vector<K> v);

		// ex04
		float	norm_1(void);
		float	norm(void);
		float	norm_inf(void);	
};

template <typename K>
void	Vector<K>::add(Vector<K> &v) {
	if (!has_same_size(v))
		throw std::logic_error("The vectors should have the same size.");
	for (std::size_t i = 0; i < _data.size(); ++i)
		_data[i] += v[i];
}

template <typename K>
void	Vector<K>::sub(Vector<K> &v) {
	if (!has_same_size(v))
		throw std::logic_error("The vectors should have the same size.");
	for (std::size_t i = 0; i < _data.size(); ++i)
		_data[i] -= v[i];
}

template <typename K>
void	Vector<K>::scl(K a) {
	for (std::size_t i = 0; i < _data.size(); ++i)
		_data[i] *= a;
}

template <typename K>
K	Vector<K>::dot(Vector<K> v) {
	if (!has_same_size(v))
		throw std::logic_error("Vectors must have the same size");
	K	result = static_cast<K>(0);
	for (std::size_t i = 0; i < v.size(); ++i)
		result += _data[i] * v[i];
	return result;
}

template <typename K>
float	Vector<K>::norm_1(void) {
	float	result = 0.0;
	for (std::size_t i = 0; i < _data.size(); ++i)
		result += std::abs(_data[i]);
	return result;
}

template <typename K>
float	Vector<K>::norm(void) {
	float	result = 0.0;
	for (std::size_t i = 0; i < _data.size(); ++i)
		result += _data[i] * _data[i];
	result = std::sqrt(result);
	return result;
}

template <typename K>
float	Vector<K>::norm_inf(void) {
	float	result = std::abs(_data[0]);
	for (size_t i = 1; i < _data.size(); ++i) {
		if (std::abs(_data[i]) > result)
			result = std::abs(_data[i]);
	}
	return (result);
}

template <typename K>
Vector<K>	linear_combination(std::vector<Vector<K>> &u, std::vector<K> &coefs) {
	Vector<K>	result(u[0].size());

	if (u.size() != coefs.size())
		throw std::logic_error("The two arrays (`u` and `coefs`) must have the same size");
	for (std::size_t i = 0; i < u.size(); ++i) {
		Vector<K>	temp(u[i]);
		temp.scl(coefs[i]);
		result.add(temp);
	}
	
	return result;
}

template <typename K>
std::ostream&	operator<<(std::ostream &os, const Vector<K> v) {
	for (std::size_t i = 0; i < v.size(); ++i) {
		os << "[" << v[i] << "]";
		if (i != v.size() - 1)
			os << std::endl;
	}
	return os;
}

#endif // __VECTOR_HPP__
