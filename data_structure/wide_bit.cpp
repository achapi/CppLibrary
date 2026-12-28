// https://github.com/achapi/CppLibrary
struct WideBIT {
private:
	static constexpr int b = 4, B = 1 << b;
	using vec = unsigned int __attribute__((vector_size(32)));
	struct alignas(64) Block {
		vec v[2]{};
	};
	int H = 0, off[8]{};
	Block mask[B];
	vector<Block> t;
public:
	explicit WideBIT(int N){
		for (int k = 0; k < B; k++){
			for (int i = k + 1; i < B; i++){
				mask[k].v[i >> 3][i & 7] = ~0u;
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
	void add(int k, int x){
		vec v = (unsigned int) x + vec{};
		for (int h = 0; h < H; h++){
			Block &a = t[off[h] + (k >> b)];
			const Block &m = mask[k & (B - 1)];
			a.v[0] += v & m.v[0];
			a.v[1] += v & m.v[1];
			k >>= b;
		}
	}
	int sum(int r) const {
		unsigned int res = 0;
		for (int h = 0; h < H; h++){
			const Block &a = t[off[h] + (r >> b)];
			res += a.v[(r >> 3) & 1][r & 7];
			r >>= b;
		}
		return (int) res;
	}
	int sum(int l, int r) const {
		return (int) ((unsigned int) sum(r) - (unsigned int) sum(l));
	}
};
