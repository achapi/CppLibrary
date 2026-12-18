// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/cycle_detection_undirected"
#include <bits/stdc++.h>
using namespace std;
#include "graph/bridges_and_articulation_points.cpp"
#include "graph/unweighted_shortest_path.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	lowlink g(n);
	vector<pair<int, int>> edges(m);
	for (int i = 0; i < m; i++){
		auto& [u, v] = edges[i];
		cin >> u >> v;
		g.add_edge(u, v, i);
	}
	g.build();
	if ((int)g.bridges.size() == m){
		cout << -1 << '\n';
		return 0;
	}
	// Removing a non-bridge leaves a path between its endpoints.
	vector<bool> bridge(m);
	for (int i : g.bridges){
		bridge[i] = true;
	}
	int k = find(bridge.begin(), bridge.end(), false) - bridge.begin();
	vector<vector<int>> adj(n);
	for (int i = 0; i < m; i++){
		if (i != k){
			auto [u, v] = edges[i];
			adj[u].push_back(v);
			adj[v].push_back(u);
		}
	}
	auto [s, t] = edges[k];
	auto path = shortestPath(adj, s, t);
	cout << path.size() << '\n';
	for (int v : path){
		cout << v << ' ';
	}
	cout << '\n';
	for (int i = 1; i < (int)path.size(); i++){
		for (auto [v, id] : g.g[path[i - 1]]){
			if (v == path[i] and id != k){
				cout << id << ' ';
				break;
			}
		}
	}
	cout << k << '\n';
}
