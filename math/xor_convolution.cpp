#ifndef CPPLIBRARY_MATH_XOR_CONVOLUTION_CPP_INCLUDED
#define CPPLIBRARY_MATH_XOR_CONVOLUTION_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "fwht.cpp"
vector<mint> xor_convolution(vector<mint> a, vector<mint> b){
	int n = a.size();
	fwht(a);
	fwht(b);
	for (int i = 0; i < n; i++){
		a[i] *= b[i];
	}
	fwht(a);
	mint inv = mint(n).inv();
	for (int i = 0; i < n; i++){
		a[i] *= inv;
	}
	return a;
}
#endif
