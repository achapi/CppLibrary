// https://github.com/achapi/CppLibrary
#pragma once
namespace number_theory {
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
} // namespace number_theory
