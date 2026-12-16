// https://github.com/achapi/CppLibrary
#pragma once
#include "pow_mod.cpp"
namespace number_theory {
inline bool is_prime(u64 n){
	if (n < 2){
		return false;
	}
	for (u64 p : {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37}){
		if (n % p == 0){
			return n == p;
		}
	}
	int s = countr_zero(n - 1);
	u64 d = (n - 1) >> s;
	for (u64 a : {2, 325, 9375, 28178, 450775, 9780504, 1795265022}){
		if (a % n == 0){
			continue;
		}
		u64 x = pow_mod(a, d, n);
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
} // namespace number_theory
