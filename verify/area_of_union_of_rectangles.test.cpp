// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/area_of_union_of_rectangles"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "geometry/rectangle_union_area.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	vector<Rectangle> a(N);
	for (int i = 0; i < N; i++){
		cin >> a[i].l >> a[i].d >> a[i].r >> a[i].u;
	}
	cout << RectangleUnion::area(a) << '\n';
}
