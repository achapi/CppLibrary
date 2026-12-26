---
title: "math/shift_of_sampling_points_of_polynomial.cpp"
documentation_of: //math/shift_of_sampling_points_of_polynomial.cpp
---

$f(0),\ldots,f(n-1)$ から $f(c),f(c+1),\ldots,f(c+m-1)$ を畳み込みでまとめて取得します。

`#include "math/shift_of_sampling_points_of_polynomial.cpp"`

## shift_of_sampling_points

```cpp
vector<mint> shift_of_sampling_points(const vector<mint>& f, mint c, int m);
```

m 個の評価値を `vector<mint>` で返す。

**制約**

- $n \ge 1$,$m \ge 0$、$n \le \mathrm{mod}$。
- 元多項式の次数は $n$ 未満。
- mint は ACL の NTT 対応素数法（通常998244353）、畳み込みサイズ制約内。

**計算量**

- $O((n+m) \log(n+m)+(n+m) \log \mathrm{mod})$（各逆元計算を含む）、空間 $O(n+m)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/shift_of_sampling_points_of_polynomial.cpp"
int main(){
	vector<mint> f = {0,1,4}; // x^2
	auto g = shift_of_sampling_points(f, 3, 3); // {9,16,25}
}
```
