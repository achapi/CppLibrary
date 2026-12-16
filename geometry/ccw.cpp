// https://github.com/achapi/CppLibrary
#pragma once
#include "cross.cpp"
template <class T> int ccw(point<T> a, point<T> b, point<T> c){
	T z = cross(a, b, c);
	return (z > 0) - (z < 0);
}
