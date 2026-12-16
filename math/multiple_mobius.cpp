// https://github.com/achapi/CppLibrary
#pragma once
void multiple_mobius(vector<mint>& a){
	int n = a.size() - 1;
	for (int i = n; i >= 1; i--){
		for (int j = i * 2; j <= n; j += i){
			a[i] -= a[j];
		}
	}
}
