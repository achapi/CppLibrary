// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/counting_primes"
#include <bits/stdc++.h>
using namespace std;
#include "math/prime_counting.cpp"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	long long N;
	cin >> N;
	cout << count_primes(N) << endl;
}
