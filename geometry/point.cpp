#ifndef CPPLIBRARY_GEOMETRY_POINT_CPP_INCLUDED
#define CPPLIBRARY_GEOMETRY_POINT_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
template <class T> struct point {
	T x{}, y{};
	point operator+(point p) const {
		return {x + p.x, y + p.y};
	}
	point operator-(point p) const {
		return {x - p.x, y - p.y};
	}
	point operator*(T k) const {
		return {x * k, y * k};
	}
	auto operator<=>(const point&) const = default;
};
template <class T> T dot(point<T> a, point<T> b){
	return a.x * b.x + a.y * b.y;
}
template <class T> T cross(point<T> a, point<T> b){
	return a.x * b.y - a.y * b.x;
}
template <class T> T cross(point<T> a, point<T> b, point<T> c){
	return cross(b - a, c - a);
}
#endif
