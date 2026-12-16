// https://github.com/achapi/CppLibrary
#pragma once
#include "point.cpp"
template <class T> T dot(point<T> a, point<T> b){
	return a.x * b.x + a.y * b.y;
}
