// https://github.com/achapi/CppLibrary
#pragma once
#include "mul_mod.cpp"
namespace number_theory {
inline u64 pow_mod(u64 a, u64 n, u64 m){
	u64 r = 1 % m;
	for (; n; n >>= 1, a = mul_mod(a, a, m)){
		if (n & 1){
			r = mul_mod(r, a, m);
		}
	}
	return r;
}
} // namespace number_theory
