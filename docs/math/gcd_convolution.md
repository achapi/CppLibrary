---
title: "math/gcd_convolution.cpp"
documentation_of: //math/gcd_convolution.cpp
---

正の添字について、次の畳み込みを求めます。

$$
c_k = \sum_{\gcd(i,j)=k} a_i b_j
$$

`#include "math/gcd_convolution.cpp"`

## gcd_convolution

```cpp
vector<mint> gcd_convolution(vector<mint> a, vector<mint> b);
```

同じ長さの vector<mint> を返す。添字0は演算の対象外で a[0] がそのまま残る。

**制約**

- a,b は長さ$N+1$、$N \ge 1$。添字1..Nを使い、通常 $a_0=b_0=0$。mint は外部定義。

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
