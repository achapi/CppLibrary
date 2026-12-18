// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/tree_diameter"
#include <bits/stdc++.h>
using namespace std;
#include "tree/tree_diameter.cpp"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int N;
	cin >> N;
	vector<vector<pair<int, long long>>> G(N);
	for (int i = 0; i < N - 1; i++){
		int a, b, c;
		cin >> a >> b >> c;
		G[a].push_back(make_pair(b, c));
		G[b].push_back(make_pair(a, c));
	}
	auto [dist, u, v, path] = tree_diameter(G);
	cout << dist << ' ' << path.size() << endl;
	for (int i = 0; i < (int)path.size(); i++){
		cout << path[i];
		if (i + 1 < (int)path.size()){
			cout << ' ';
		}
	}
	cout << endl;
}
