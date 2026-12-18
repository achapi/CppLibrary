// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/vertex_add_path_sum"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "tree/heavy_light_decomposition.cpp"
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
	for (int i = 0; i < N - 1; i++){
		int u, v;
		cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	heavy_light_decomposition hld(G);
	atcoder::fenwick_tree<long long> fw(N);
	for (int i = 0; i < N; i++){
		fw.add(hld.in[i], a[i]);
	}
	while (Q--){
		int t;
		cin >> t;
		if (t == 0){
			int p, x;
			cin >> p >> x;
			fw.add(hld.in[p], x);
		}
		if (t == 1){
			int u, v;
			cin >> u >> v;
			long long ans = 0;
			hld.path_query(u, v, [&](int l, int r){
				ans += fw.sum(l, r);
			});
			cout << ans << '\n';
		}
	}
}
