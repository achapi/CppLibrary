#ifndef CPPLIBRARY_GEOMETRY_CROSS_CPP_INCLUDED
#define CPPLIBRARY_GEOMETRY_CROSS_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "point.cpp"
template <class T> T cross(point<T> a, point<T> b){
	return a.x * b.y - a.y * b.x;
}
template <class T> T cross(point<T> a, point<T> b, point<T> c){
	return cross(b - a, c - a);
}
#endif
