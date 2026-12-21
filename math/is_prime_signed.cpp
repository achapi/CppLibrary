#ifndef CPPLIBRARY_MATH_IS_PRIME_SIGNED_CPP_INCLUDED
#define CPPLIBRARY_MATH_IS_PRIME_SIGNED_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "modular_exponentiation.cpp"
bool is_prime(long long N){
	if (N <= 1){
		return false;
	}
	if (N == 2 or N == 3){
		return true;
	}
	if (N % 2 == 0){
		return false;
	}
	vector<long long> A = {2, 325, 9375, 28178, 450775, 9780504, 1795265022};
	long long s = 0, d = N - 1;
	while (d % 2 == 0){
		++s;
		d >>= 1;
	}
	for (auto a : A){
		if (a % N == 0){
			return true;
		}
		long long t, x = pow_mod<__int128_t>(a, d, N);
		if (x != 1){
			for (t = 0; t < s; ++t){
				if (x == N - 1){
					break;
				}
				x = __int128_t(x) * x % N;
			}
			if (t == s){
				return false;
			}
		}
	}
	return true;
}
#endif
