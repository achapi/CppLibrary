// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/point_set_range_composite"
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
	int n, q;
	cin >> n >> q;
	atcoder::segtree<F, combine, id> seg(n);
	for (int i = 0; i < n; i++){
		int a, b;
		cin >> a >> b;
		seg.set(i, {a, b});
	}
	while (q--){
		int t;
		cin >> t;
		if (t == 0){
			int p, c, d;
			cin >> p >> c >> d;
			seg.set(p, {c, d});
		}
		if (t == 1){
			int l, r, x;
			cin >> l >> r >> x;
			F f = seg.prod(l, r);
			cout << (f.a * x + f.b) % MOD << '\n';
		}
	}
}
