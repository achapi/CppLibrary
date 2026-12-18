// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/vertex_add_subtree_sum"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "tree/HLD.cpp"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int N, Q;
	cin >> N >> Q;
	vector<int> a(N);
	for (int i = 0; i < N; i++){
		cin >> a[i];
	}
	vector<vector<int>> G(N);
	for (int i = 1; i < N; i++){
		int p;
		cin >> p;
		G[p].push_back(i);
	}
	HLD hld(G);
	hld.build();
	atcoder::fenwick_tree<long long> fw(N);
	for (int i = 0; i < N; i++){
		fw.add(hld.in[i], a[i]);
	}
	while (Q--){
		int t;
		cin >> t;
		if (t == 0){
			int u, x;
			cin >> u >> x;
			fw.add(hld.in[u], x);
		} else {
			int u;
			cin >> u;
			auto [l, r] = hld.subtree(u);
			cout << fw.sum(l, r) << '\n';
		}
	}
}
