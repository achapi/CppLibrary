#ifndef CPPLIBRARY_MATH_FLOOR_SUM_CPP_INCLUDED
#define CPPLIBRARY_MATH_FLOOR_SUM_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
inline long long floor_sum(long long n, long long m, long long a, long long b){
	long long ans = 0;
	if (a < 0){
		long long q = (a - m + 1) / m;
		ans += n * (n - 1) / 2 * q;
		a -= q * m;
	}
	if (b < 0){
		long long q = (b - m + 1) / m;
		ans += n * q;
		b -= q * m;
	}
	while (true){
		if (a >= m){
			ans += n * (n - 1) / 2 * (a / m), a %= m;
		}
		if (b >= m){
			ans += n * (b / m), b %= m;
		}
		long long y = a * n + b;
		if (y < m){
			break;
		}
		n = y / m;
		b = y % m;
		swap(m, a);
	}
	return ans;
}
#endif
