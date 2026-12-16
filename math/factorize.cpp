// https://github.com/achapi/CppLibrary
#pragma once
#include "is_prime.cpp"
#include "pollard_rho.cpp"
namespace number_theory {
inline void factor_rec(u64 n, vector<u64>& f){
	if (n == 1){
		return;
	}
	if (is_prime(n)){
		f.push_back(n);
		return;
	}
	u64 d = pollard_rho(n);
	factor_rec(d, f);
	factor_rec(n / d, f);
}
inline vector<u64> factorize(u64 n){
	vector<u64> f;
	factor_rec(n, f);
	sort(f.begin(), f.end());
	return f;
}
} // namespace number_theory
