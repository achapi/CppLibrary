// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/binomial_coefficient_prime_mod"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint;
#include "math/combinatorics.cpp"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int t, m;
	cin >> t >> m;
	mint::set_mod(m);
	combinatorics<mint> cmb;
	while (t--){
		int n, k;
		cin >> n >> k;
		cout << cmb.binom(n, k).val() << '\n';
	}
}
