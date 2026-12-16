// https://github.com/achapi/CppLibrary
#pragma once
#include "point.cpp"
template <class T> T cross(point<T> a, point<T> b){
	return a.x * b.y - a.y * b.x;
}
template <class T> T cross(point<T> a, point<T> b, point<T> c){
	return cross(b - a, c - a);
}
