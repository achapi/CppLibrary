// https://github.com/achapi/CppLibrary
mint lagrange_interpolation(const vector<mint>& y, mint x){
	int n = y.size();
	assert(1 <= n and n <= mint::mod());
	vector<mint> fact(n, 1), inv(n, 1), l(n + 1, 1), r(n + 1, 1);
	for (int i = 1; i < n; i++){
		fact[i] = fact[i - 1] * i;
	}
	inv[n - 1] = fact[n - 1].inv();
	for (int i = n - 1; i > 0; i--){
		inv[i - 1] = inv[i] * i;
	}
	for (int i = 0; i < n; i++){
		l[i + 1] = l[i] * (x - i);
	}
	for (int i = n - 1; i >= 0; i--){
		r[i] = r[i + 1] * (x - i);
	}
	mint ans = 0;
	for (int i = 0; i < n; i++){
		mint v = y[i] * l[i] * r[i + 1] * inv[i] * inv[n - 1 - i];
		ans += ((n - 1 - i) & 1 ? -v : v);
	}
	return ans;
}
