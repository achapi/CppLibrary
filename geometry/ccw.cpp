#ifndef CPPLIBRARY_GEOMETRY_CCW_CPP_INCLUDED
#define CPPLIBRARY_GEOMETRY_CCW_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "point.cpp"
template <class T> int ccw(point<T> a, point<T> b, point<T> c){
	T z = cross(a, b, c);
	return (z > 0) - (z < 0);
}
#endif
