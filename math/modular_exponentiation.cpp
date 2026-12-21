#ifndef CPPLIBRARY_MATH_MODULAR_EXPONENTIATION_CPP_INCLUDED
#define CPPLIBRARY_MATH_MODULAR_EXPONENTIATION_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
template <class T> T pow_mod(T A, T N, T M){
	T res = 1 % M;
	A %= M;
	while (N){
		if (N & 1){
			res = (res * A) % M;
		}
		A = (A * A) % M;
		N >>= 1;
	}
	return res;
}
#endif
