// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/jump_on_tree"
#include <bits/stdc++.h>
using namespace std;
#include "tree/HLD.cpp"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int N, Q;
	cin >> N >> Q;
	vector<vector<int>> G(N);
	for (int i = 0; i < N - 1; i++){
		int a, b;
		cin >> a >> b;
		G[a].push_back(b);
		G[b].push_back(a);
	}
	HLD h(G);
	h.build();
	while (Q--){
		int s, t, i;
		cin >> s >> t >> i;
		cout << h.jump(s, t, i) << '\n';
	}
}
