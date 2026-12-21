#ifndef CPPLIBRARY_MATH_IS_PRIME_CPP_INCLUDED
#define CPPLIBRARY_MATH_IS_PRIME_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "pow_mod.cpp"
inline bool is_prime(uint64_t n){
	if (n < 2){
		return false;
	}
	for (uint64_t p : {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37}){
		if (n % p == 0){
			return n == p;
		}
	}
	int s = countr_zero(n - 1);
	uint64_t d = (n - 1) >> s;
	for (uint64_t a : {2, 325, 9375, 28178, 450775, 9780504, 1795265022}){
		if (a % n == 0){
			continue;
		}
		uint64_t x = pow_mod(a, d, n);
		if (x == 1 or x == n - 1){
			continue;
		}
		bool comp = true;
		for (int r = 1; r < s; ++r){
			x = mul_mod(x, x, n);
			if (x == n - 1){
				comp = false;
				break;
			}
		}
		if (comp){
			return false;
		}
	}
	return true;
}
#endif
