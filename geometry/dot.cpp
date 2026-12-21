#ifndef CPPLIBRARY_GEOMETRY_DOT_CPP_INCLUDED
#define CPPLIBRARY_GEOMETRY_DOT_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "point.cpp"
template <class T> T dot(point<T> a, point<T> b){
	return a.x * b.x + a.y * b.y;
}
#endif
