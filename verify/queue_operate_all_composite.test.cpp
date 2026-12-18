// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/queue_operate_all_composite"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "data_structure/range_affine_range_sum.cpp"
const long long MOD = 998244353;
F compose_mod(F f, F g){
	F h = composition(f, g);
	return {h.a % MOD, h.b % MOD};
}
F combine(F l, F r){
	return compose_mod(r, l);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int Q;
	cin >> Q;
	atcoder::segtree<F, combine, id> q(Q);
	int l = 0, r = 0;
	while (Q--){
		int t;
		cin >> t;
		if (t == 0){
			int a, b;
			cin >> a >> b;
			q.set(r++, {a, b});
		}
		if (t == 1){
			l++;
		}
		if (t == 2){
			int x;
			cin >> x;
			F f = q.prod(l, r);
			cout << (f.a * x + f.b) % MOD << '\n';
		}
	}
}
