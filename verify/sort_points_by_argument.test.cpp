// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/sort_points_by_argument"
#include <bits/stdc++.h>
using namespace std;
#include "geometry/polar_angle_sort.cpp"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int N;
	cin >> N;
	vector<int> x(N), y(N);
	for (int i = 0; i < N; i++){
		cin >> x[i] >> y[i];
	}
	angle_sort(x, y);
	for (int i = 0; i < N; i++){
		cout << x[i] << ' ' << y[i] << '\n';
	}
}
