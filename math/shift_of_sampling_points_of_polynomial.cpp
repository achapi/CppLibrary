// https://github.com/achapi/CppLibrary
vector<mint> shift_of_sampling_points(const vector<mint>& f, mint c, int m){
	int n = f.size();
	vector<mint> fact(n, 1), inv(n, 1);
	for (int i = 1; i < n; i++){
		fact[i] = fact[i - 1] * i;
	}
	inv[n - 1] = fact[n - 1].inv();
	for (int i = n - 1; i > 0; i--){
		inv[i - 1] = inv[i] * i;
	}
	vector<mint> a(n), b(n + m - 1);
	for (int i = 0; i < n; i++){
		a[i] = f[i] * inv[i] * inv[n - 1 - i];
		if ((n - 1 - i) & 1){
			a[i] = -a[i];
		}
	}
	for (int i = 0; i < n + m - 1; i++){
		mint x = c + i - n + 1;
		b[i] = (x == 0 ? mint(0) : x.inv());
	}
	auto h = atcoder::convolution(a, b);
	mint p = 1;
	int zero = 0;
	for (int i = 0; i < n; i++){
		mint x = c - i;
		if (x == 0){
			zero++;
		} else {
			p *= x;
		}
	}
	vector<mint> res(m);
	for (int i = 0; i < m; i++){
		mint x = c + i;
		res[i] = (zero ? f[x.val()] : p * h[n - 1 + i]);
		if (i + 1 == m){
			break;
		}
		mint l = x - n + 1, r = x + 1;
		if (l == 0){
			zero--;
		} else {
			p *= b[i];
		}
		if (r == 0){
			zero++;
		} else {
			p *= r;
		}
	}
	return res;
}
