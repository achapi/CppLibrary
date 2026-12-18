// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/static_convex_hull"
#include <bits/stdc++.h>
using namespace std;
#include "geometry/convex_hull_pairs.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin >> T;
	while (T--){
		int n;
		cin >> n;
		vector<pair<long long, long long>> p(n);
		for (int i = 0; i < n; i++){
			cin >> p[i].first >> p[i].second;
		}
		p = convex_hull(p);
		cout << p.size() << '\n';
		for (int i = 0; i < (int)p.size(); i++){
			cout << p[i].first << " " << p[i].second << '\n';
		}
	}
}
