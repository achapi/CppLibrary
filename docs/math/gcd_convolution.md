---
title: "math/gcd_convolution.cpp"
documentation_of: //math/gcd_convolution.cpp
---

長さ $N+1$ の数列 $a, b$ から、最大公約数による畳み込み

$$
c_k = \sum_{\gcd(i,j)=k} a_i b_j
$$

を計算します。

`#include "math/gcd_convolution.cpp"`

## gcd_convolution

```cpp
vector<mint> gcd_convolution(vector<mint> a, vector<mint> b);
```

$1 \le k \le N$ に対する $c_k$ を長さ $N+1$ の `vector<mint>` で返します。添字 $0$ は計算対象外で、$c_0=a_0$ です。

**制約**

- $N \ge 1$
- $\lvert a\rvert=\lvert b\rvert=N+1$
- 通常は $a_0=b_0=0$ とします。
- `mint` をあらかじめ定義してください。

**計算量**

- $O(N \log N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/gcd_convolution.cpp"
int main(){
	auto c = gcd_convolution(vector<mint>{0,1,2}, vector<mint>{0,3,4}); // {0,13,8}
}
```
