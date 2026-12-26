#ifndef CPPLIBRARY_GEOMETRY_CONVEX_HULL_CPP_INCLUDED
#define CPPLIBRARY_GEOMETRY_CONVEX_HULL_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "point.cpp"
template <class T>
vector<point<T>> convex_hull(vector<point<T>> p, bool include_collinear = false){
	sort(p.begin(), p.end());
	p.erase(unique(p.begin(), p.end()), p.end());
	if (p.size() <= 1){
		return p;
	}
	vector<point<T>> h;
	auto bad = [&](point<T> a, point<T> b, point<T> c){
		T z = cross(a, b, c);
		return include_collinear ? z < 0 : z <= 0;
	};
	for (auto q : p){
		while (h.size() >= 2 and bad(h[h.size() - 2], h.back(), q)){
			h.pop_back();
		}
		h.push_back(q);
	}
	int lower = h.size();
	for (int i = (int)p.size() - 2; i >= 0; --i){
		auto q = p[i];
		while ((int)h.size() > lower and bad(h[h.size() - 2], h.back(), q)){
			h.pop_back();
		}
		h.push_back(q);
	}
	h.pop_back();
	return h;
}
#endif
