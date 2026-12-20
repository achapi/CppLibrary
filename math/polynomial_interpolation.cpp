// https://github.com/achapi/CppLibrary
#include "formal_power_series.cpp"
vector<mint> polynomial_interpolation(const vector<mint>& x, const vector<mint>& y){
	int n = x.size();
	assert(x.size() == y.size());
	if (n == 0){
		return {};
	}
	using FPS = FormalPowerSeries<mint>;
	auto mult = FPS::get_mult();
	FPS::set_fft([](FPS a, FPS b){
		auto c = atcoder::convolution(move(a), move(b));
		return FPS(c.begin(), c.end());
	});
	vector<FPS> p(2 * n), q(2 * n);
	for (int i = 0; i < n; i++){
		p[n + i] = {-x[i], 1};
	}
	for (int i = n - 1; i > 0; i--){
		p[i] = p[2 * i] * p[2 * i + 1];
	}
	q[1] = p[1].diff();
	for (int i = 2; i < 2 * n; i++){
		q[i] = q[i / 2] % p[i];
	}
	for (int i = 0; i < n; i++){
		q[n + i] = {y[i] / q[n + i][0]};
	}
	for (int i = n - 1; i > 0; i--){
		q[i] = q[2 * i] * p[2 * i + 1] + p[2 * i] * q[2 * i + 1];
	}
	FPS::set_fft(mult);
	return q[1];
}
