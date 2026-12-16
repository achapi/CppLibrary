// https://github.com/achapi/CppLibrary
#pragma once
void multiple_zeta(vector<mint>& a){
	int n = a.size() - 1;
	for (int p = 2; p <= n; p++){
		if (a.size() <= (size_t)p){
			break;
		}
	}
	for (int i = 1; i <= n; i++){
		for (int j = i * 2; j <= n; j += i){
			a[i] += a[j];
		}
	}
}
