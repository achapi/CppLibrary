#ifndef CPPLIBRARY_MATH_MULTIPLE_MOBIUS_CPP_INCLUDED
#define CPPLIBRARY_MATH_MULTIPLE_MOBIUS_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
void multiple_mobius(vector<mint>& a){
	int n = a.size() - 1;
	for (int i = n; i >= 1; i--){
		for (int j = i * 2; j <= n; j += i){
			a[i] -= a[j];
		}
	}
}
#endif
