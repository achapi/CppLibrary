#ifndef CPPLIBRARY_MATH_GCD_CONVOLUTION_CPP_INCLUDED
#define CPPLIBRARY_MATH_GCD_CONVOLUTION_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "multiple_zeta.cpp"
#include "multiple_mobius.cpp"
vector<mint> gcd_convolution(vector<mint> a, vector<mint> b){
	int n = a.size() - 1;
	multiple_zeta(a);
	multiple_zeta(b);
	for (int i = 1; i <= n; i++){
		a[i] *= b[i];
	}
	multiple_mobius(a);
	return a;
}
#endif
