#ifndef CPPLIBRARY_MATH_POW_MOD_CPP_INCLUDED
#define CPPLIBRARY_MATH_POW_MOD_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "mul_mod.cpp"
inline uint64_t pow_mod(uint64_t a, uint64_t n, uint64_t m){
	uint64_t r = 1 % m;
	for (; n; n >>= 1, a = mul_mod(a, a, m)){
		if (n & 1){
			r = mul_mod(r, a, m);
		}
	}
	return r;
}
#endif
