// https://github.com/achapi/CppLibrary
template <class T = int>
struct WideBIT {
private:
	static_assert(is_same_v<T, int> or is_same_v<T, long long>);
	using U = make_unsigned_t<T>;
	typedef U vec __attribute__((vector_size(32)));
	static constexpr int b = sizeof(T) == 4 ? 4 : 3;
	static constexpr int B = 1 << b, W = B / 2;
	struct alignas(64) Block {
		vec v[2]{};
	};
	int H = 0, off[32 / b + 1]{};
	Block mask[B];
	vector<Block> t;
public:
	explicit WideBIT(int N){
		for (int k = 0; k < B; k++){
			for (int i = k + 1; i < B; i++){
				mask[k].v[i / W][i % W] = ~U(0);
			}
		}
		int sz = 0;
		for (int n = N >> b; ; n >>= b){
			off[H++] = sz;
			sz += n + 1;
			if (n == 0){
				break;
			}
		}
		t.resize(sz);
	}
	void add(int k, T x){
		vec v = (U) x + vec{};
		for (int h = 0; h < H; h++){
			Block &a = t[off[h] + (k >> b)];
			const Block &m = mask[k & (B - 1)];
			a.v[0] += v & m.v[0];
			a.v[1] += v & m.v[1];
			k >>= b;
		}
	}
	T sum(int r) const {
		U res = 0;
		for (int h = 0; h < H; h++){
			const Block &a = t[off[h] + (r >> b)];
			res += a.v[(r / W) & 1][r % W];
			r >>= b;
		}
		return (T) res;
	}
	T sum(int l, int r) const {
		return (T) ((U) sum(r) - (U) sum(l));
	}
};
