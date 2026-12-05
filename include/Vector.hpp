#ifndef __VECTOR_HPP__
# define __VECTOR_HPP__

#include <cmath>
#include <cstdlib>
#include <vector>
#include <iostream>

typedef std::vector<float> vector_f;
typedef std::vector<int> vector_i;


template <typename T>
class	Vector {
	private:
		std::vector<T>	_v;
	
	public:
		Vector(std::vector<T> v): _v(v) {}
		~Vector() {}

		std::vector<T>	get_vector(void) const {
			return (_v);
		}

		void	set_vector(std::vector<T> v) {
			_v = v;
		}

		// ex00
	
		void	add(const Vector<T> &v) {
			std::vector<T>	the_vector = v.get_vector();
			for (size_t i = 0; i < _v.size(); ++i)
				_v[i] += the_vector[i];
		}

		void	sub(const Vector<T>& v) {
			std::vector<T>	the_vector = v.get_vector();
			for (size_t i = 0; i < _v.size(); ++i)
				_v[i] -= the_vector[i];
		}

		void	scl(const T a) {
			for (size_t i = 0; i < _v.size(); ++i)
				_v[i] *= a;
		}

		T	dot(Vector<T>	v) {
			std::vector<T>	the_vector = v.get_vector();
			T res = 0;
			for (size_t i = 0; i < _v.size(); ++i) {
				res += _v[i] * the_vector[i];
			}
			return (res);
		}

		float	norm_1(void) {
			float result = 0.0;
			for (size_t i = 0; i < _v.size(); ++i)
				result += std::abs(_v[i]);
			return (result);
		}
		
		float	norm(void) {
			float	result = 0.0;
			for (size_t i = 0; i < _v.size(); ++i)
				result += _v[i] * _v[i];
			result = std::sqrt(result);
			return (result);
		}

		float	norm_inf(void) {
			float	result = std::abs(_v[0]);
			for (size_t i = 1; i < _v.size(); ++i) {
				if (std::abs(_v[i]) > result)
					result = std::abs(_v[i]);
			}
			return (result);
		}

		Vector<T>	operator+(const Vector<T>& v) {
			Vector<T> result(_v);
			result.add(v);
			return (result);
		}

		Vector<T>	operator-(const Vector<T>& v) {
			Vector<T>	result(_v);
			result.sub(v);
			return (result);
		}

		Vector<T>	operator*(const T t) {
			Vector<T>	result(_v);
			result.scl(t);
			return (result);
		}
};

template <typename T>
std::ostream&	operator<<(std::ostream &os, const Vector<T> &v) {
	std::vector<T>	the_vector	= v.get_vector();
	os << "(";
	for (size_t i = 0; i < the_vector.size(); ++i) {
		os << the_vector[i];
		if (i != the_vector.size() - 1)
			os << ", ";
	}
	os << ")";
	return (os);
}

#endif // __VECTOR_HPP__
