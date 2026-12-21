#ifndef CPPLIBRARY_MATH_MUL_MOD_CPP_INCLUDED
#define CPPLIBRARY_MATH_MUL_MOD_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
inline uint64_t mul_mod(uint64_t a, uint64_t b, uint64_t m){
	return __uint128_t(a) * b % m;
}
#endif
