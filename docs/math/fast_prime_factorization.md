---
title: "math/fast_prime_factorization.cpp"
documentation_of: //math/fast_prime_factorization.cpp
---

符号付き整数版の素因数分解。

`#include "math/fast_prime_factorization.cpp"`

## prime_factorize

```cpp
vector<long long> prime_factorize(long long N);
```

素因数を重複込みで昇順の `vector<long long>` に返す。

**制約**

- $1 \le N \le \mathrm{LLONG\_MAX}/2$ を推奨（pollard.cpp の $y-x+N$ がオーバーフローしないこと）。
- 1は空。

**計算量**

- 最小素因数 p に対する rho の探索は期待 $O(\sqrt{p})$ 回程度の剰余演算。厳密な最悪上界は保証しない。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/fast_prime_factorization.cpp"
int main(){
	auto v = prime_factorize(84); // {2,2,3,7}
}
```
