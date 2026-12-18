// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/primality_test"
#include <bits/stdc++.h>
using namespace std;
#include "math/fast_primality_test.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int q;
	cin >> q;
	while (q--){
		long long n;
		cin >> n;
		cout << (is_prime(n) ? "Yes" : "No") << endl;
	}
}
