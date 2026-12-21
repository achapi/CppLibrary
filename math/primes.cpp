#ifndef CPPLIBRARY_MATH_PRIMES_CPP_INCLUDED
#define CPPLIBRARY_MATH_PRIMES_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
inline vector<int> primes(int n){
	vector<int> lp(n + 1), ps;
	for (int i = 2; i <= n; ++i){
		if (!lp[i]){
			lp[i] = i, ps.push_back(i);
		}
		for (int p : ps){
			if (p > lp[i] or 1LL * i * p > n){
				break;
			}
			lp[i * p] = p;
		}
	}
	return ps;
}
#endif
