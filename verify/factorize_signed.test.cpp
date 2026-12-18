// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/factorize"
#include <bits/stdc++.h>
using namespace std;
#include "math/fast_prime_factorization.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int q;
	cin >> q;
	while (q--){
		long long n;
		cin >> n;
		auto f = prime_factorize(n);
		cout << f.size();
		for (auto p : f){
			cout << ' ' << p;
		}
		cout << endl;
	}
}
