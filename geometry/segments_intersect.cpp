#ifndef CPPLIBRARY_GEOMETRY_SEGMENTS_INTERSECT_CPP_INCLUDED
#define CPPLIBRARY_GEOMETRY_SEGMENTS_INTERSECT_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "point.cpp"
template <class T> bool segments_intersect(point<T> a, point<T> b, point<T> c, point<T> d){
	auto sgn = [](T x){ return (x > 0) - (x < 0); };
	T ab_c = cross(a, b, c), ab_d = cross(a, b, d), cd_a = cross(c, d, a), cd_b = cross(c, d, b);
	if (!ab_c and !ab_d and !cd_a and !cd_b){
		return max(min(a, b), min(c, d)) <= min(max(a, b), max(c, d));
	}
	return sgn(ab_c) * sgn(ab_d) <= 0 and sgn(cd_a) * sgn(cd_b) <= 0;
}
inline bool is_intersect(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4){
	return segments_intersect<__int128_t>({x1, y1}, {x2, y2}, {x3, y3}, {x4, y4});
}
#endif
