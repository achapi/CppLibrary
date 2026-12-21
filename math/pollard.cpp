#ifndef CPPLIBRARY_MATH_POLLARD_CPP_INCLUDED
#define CPPLIBRARY_MATH_POLLARD_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "is_prime_signed.cpp"
long long pollard(long long N){
	if (N % 2 == 0){
		return 2;
	}
	if (is_prime(N)){
		return N;
	}
	long long step = 0;
	auto f = [&](long long x) -> long long { return (__int128_t(x) * x + step) % N; };
	while (true){
		++step;
		long long x = 1, y = f(x);
		while (true){
			long long p = gcd(y - x + N, N);
			if (p == 0 or p == N){
				break;
			}
			if (p != 1){
				return p;
			}
			x = f(x);
			y = f(f(y));
		}
	}
}
#endif
