// https://github.com/achapi/CppLibrary
#pragma once
#include "mul_mod.cpp"
namespace number_theory {
inline u64 pollard_rho(u64 n){
	if (!(n & 1)){
		return 2;
	}
	static mt19937_64 rng(random_device{}());
	for (;;){
		u64 c = rng() % (n - 1) + 1, x = rng() % n, y = x, d = 1;
		auto f = [&](u64 v){ return (mul_mod(v, v, n) + c) % n; };
		while (d == 1){
			x = f(x), y = f(f(y)), d = gcd(x > y ? x - y : y - x, n);
		}
		if (d != n){
			return d;
		}
	}
}
} // namespace number_theory
