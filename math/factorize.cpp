#ifndef CPPLIBRARY_MATH_FACTORIZE_CPP_INCLUDED
#define CPPLIBRARY_MATH_FACTORIZE_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "is_prime.cpp"
#include "pollard_rho.cpp"
inline void factor_rec(uint64_t n, vector<uint64_t>& f){
	if (n == 1){
		return;
	}
	if (is_prime(n)){
		f.push_back(n);
		return;
	}
	uint64_t d = pollard_rho(n);
	factor_rec(d, f);
	factor_rec(n / d, f);
}
inline vector<uint64_t> factorize(uint64_t n){
	vector<uint64_t> f;
	factor_rec(n, f);
	sort(f.begin(), f.end());
	return f;
}
#endif
