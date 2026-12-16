// https://github.com/achapi/CppLibrary
#pragma once
namespace number_theory {
using u64 = uint64_t;
using u128 = __uint128_t;
inline u64 mul_mod(u64 a, u64 b, u64 m){
	return u128(a) * b % m;
}
} // namespace number_theory
