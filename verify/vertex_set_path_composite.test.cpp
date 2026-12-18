// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/vertex_set_path_composite"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "tree/HLD.cpp"
struct S {
	mint a, b, ra, rb;
};
S op(S x, S y){
	return {y.a * x.a, y.a * x.b + y.b, x.ra * y.ra, x.ra * y.rb + x.rb};
}
S e(){
	return {1, 0, 1, 0};
}
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int N, Q;
	cin >> N >> Q;
	vector<int> a(N), b(N);
	for (int i = 0; i < N; i++){
		cin >> a[i] >> b[i];
	}
	vector<vector<int>> G(N);
	for (int i = 0; i < N - 1; i++){
		int u, v;
		cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	HLD hld(G);
	hld.build();
	atcoder::segtree<S, op, e> seg(N);
	for (int i = 0; i < N; i++){
		seg.set(hld.in[i], {a[i], b[i], a[i], b[i]});
	}
	while (Q--){
		int t;
		cin >> t;
		if (t == 0){
			int p, c, d;
			cin >> p >> c >> d;
			seg.set(hld.in[p], {c, d, c, d});
		}
		if (t == 1){
			int u, v, x;
			cin >> u >> v >> x;
			S ans = e();
			hld.path(u, v, [&](int l, int r, bool rev){
				S q = seg.prod(l, r);
				if (rev){
					q = {q.ra, q.rb, q.a, q.b};
				}
				ans = op(ans, q);
			});
			cout << (ans.a * x + ans.b).val() << '\n';
		}
	}
}
