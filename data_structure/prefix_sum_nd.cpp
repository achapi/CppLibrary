// https://github.com/achapi/CppLibrary
template <class T, int D> struct cumulative_sum_nd {
	array<int, D> n, stride;
	vector<T> data;
	explicit cumulative_sum_nd(array<int, D> n) : n(n){
		int sz = 1;
		for (int i = D - 1; i >= 0; i--){
			stride[i] = sz;
			sz *= n[i];
		}
		data.resize(sz);
	}
	explicit cumulative_sum_nd(int m) : cumulative_sum_nd([&]{
		array<int, D> a;
		a.fill(m);
		return a;
	}()){}
	int index(const array<int, D>& p) const {
		int res = 0;
		for (int i = 0; i < D; i++){
			res += p[i] * stride[i];
		}
		return res;
	}
	void add(const array<int, D>& p, T x){
		data[index(p)] += x;
	}
	void build(){
		int sz = data.size();
		for (int i = 0; i < D; i++){
			int s = stride[i];
			int w = s * n[i];
			for (int j = 0; j < sz; j += w){
				for (int k = s; k < w; k++){
					data[j + k] += data[j + k - s];
				}
			}
		}
	}
	T sum(const array<int, D>& l, const array<int, D>& r) const {
		for (int i = 0; i < D; i++){
			if (l[i] >= r[i]){
				return T{};
			}
		}
		T res{};
		for (int bit = 0; bit < (1 << D); bit++){
			int idx = 0;
			bool ok = true;
			for (int i = 0; i < D; i++){
				int x = (bit >> i & 1 ? l[i] : r[i]) - 1;
				if (x < 0){
					ok = false;
					break;
				}
				idx += x * stride[i];
			}
			if (!ok){
				continue;
			}
			if (__builtin_popcount(bit) & 1){
				res -= data[idx];
			} else {
				res += data[idx];
			}
		}
		return res;
	}
	T sum(const array<int, D>& r) const {
		int idx = 0;
		for (int i = 0; i < D; i++){
			if (r[i] <= 0){
				return T{};
			}
			idx += (r[i] - 1) * stride[i];
		}
		return data[idx];
	}
};
