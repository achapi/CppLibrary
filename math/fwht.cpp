#ifndef CPPLIBRARY_MATH_FWHT_CPP_INCLUDED
#define CPPLIBRARY_MATH_FWHT_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
void fwht(vector<mint>& a){
	int n = a.size();
	for (int len = 1; len < n; len *= 2){
		for (int i = 0; i < n; i += len * 2){
			for (int j = 0; j < len; j++){
				mint x = a[i + j];
				mint y = a[i + j + len];
				a[i + j] = x + y;
				a[i + j + len] = x - y;
			}
		}
	}
}
#endif
