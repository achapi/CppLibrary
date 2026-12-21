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
vector<mint> lagrange_interpolation(const vector<mint>& x, const vector<mint>& y){
	int n = x.size();
	assert(x.size() == y.size() and 1 <= n and n <= mint::mod());
	vector<mint> f(n + 1), ans(n);
	f[0] = 1;
	for (int i = 0; i < n; i++){
		for (int j = i + 1; j >= 1; j--){
			f[j] = f[j - 1] - f[j] * x[i];
		}
		f[0] *= -x[i];
	}
	for (int i = 0; i < n; i++){
		mint d = 1;
		for (int j = 0; j < n; j++){
			if (i != j){
				d *= x[i] - x[j];
			}
		}
		mint c = y[i] / d, t = 0;
		for (int j = n - 1; j >= 0; j--){
			t = f[j + 1] + t * x[i];
			ans[j] += c * t;
		}
	}
	return ans;
}
vector<mint> lagrange_interpolation(const vector<mint>& y){
	int p = mint::mod();
	assert((int)y.size() == p);
	vector<mint> ans(p);
	ans[0] = y[0];
	for (int i = 0; i < p; i++){
		mint t = y[i];
		if (t == 0){
			continue;
		}
		for (int j = p - 1; j >= 1; j--){
			ans[j] -= t;
			t *= i;
		}
	}
	return ans;
}
