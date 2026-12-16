// https://github.com/achapi/CppLibrary
#pragma once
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
