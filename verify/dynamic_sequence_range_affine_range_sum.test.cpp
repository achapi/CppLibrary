// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/dynamic_sequence_range_affine_range_sum"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "data_structure/ImplicitTreap.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, Q;
	cin >> N >> Q;
	vector<mint> a(N);
	for (int i = 0; i < N; i++){
		int x;
		cin >> x;
		a[i] = x;
	}
	ImplicitTreap seg(a);
	while (Q--){
		int t;
		cin >> t;
		if (t == 0){
			int i, x;
			cin >> i >> x;
			seg.insert(i, x);
		}
		if (t == 1){
			int i;
			cin >> i;
			seg.erase(i);
		}
		if (t == 2){
			int l, r;
			cin >> l >> r;
			seg.reverse(l, r);
		}
		if (t == 3){
			int l, r, b, c;
			cin >> l >> r >> b >> c;
			seg.apply(l, r, b, c);
		}
		if (t == 4){
			int l, r;
			cin >> l >> r;
			cout << seg.prod(l, r).val() << '\n';
		}
	}
}
