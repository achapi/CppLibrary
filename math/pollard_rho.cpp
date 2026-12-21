#ifndef CPPLIBRARY_MATH_POLLARD_RHO_CPP_INCLUDED
#define CPPLIBRARY_MATH_POLLARD_RHO_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "mul_mod.cpp"
inline uint64_t pollard_rho(uint64_t n){
	if (!(n & 1)){
		return 2;
	}
	static mt19937_64 rng(random_device{}());
	for (;;){
		uint64_t c = rng() % (n - 1) + 1, x = rng() % n, y = x, d = 1;
		auto f = [&](uint64_t v){ return (mul_mod(v, v, n) + c) % n; };
		while (d == 1){
			x = f(x), y = f(f(y)), d = gcd(x > y ? x - y : y - x, n);
		}
		if (d != n){
			return d;
		}
	}
}
#endif
