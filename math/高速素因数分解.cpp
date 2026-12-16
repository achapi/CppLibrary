// https://github.com/achapi/CppLibrary
#pragma once
#include "pollard.cpp"
vector<long long> prime_factorize(long long N){
	if (N == 1){
		return {};
	}
	long long p = pollard(N);
	if (p == N){
		return {p};
	}
	vector<long long> left = prime_factorize(p);
	vector<long long> right = prime_factorize(N / p);
	left.insert(left.end(), right.begin(), right.end());
	sort(left.begin(), left.end());
	return left;
}
