---
title: "math/xor_convolution.cpp"
documentation_of: //math/xor_convolution.cpp
---

長さ $N$ の数列 $a, b$ から、排他的論理和による畳み込み

$$
c_k = \sum_{i\oplus j=k} a_i b_j
$$

を計算します。

`#include "math/xor_convolution.cpp"`

## xor_convolution

```cpp
vector<mint> xor_convolution(vector<mint> a, vector<mint> b);
```

高速 Walsh–Hadamard 変換を使い、長さ $N$ の `vector<mint>` を返します。

**制約**

- $\lvert a\rvert=\lvert b\rvert=N$
- $N$ は $2$ のべき乗
- $N$ は `mint` の法で可逆

**計算量**

- $O(N \log N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/xor_convolution.cpp"
int main(){
	auto c = xor_convolution(vector<mint>{1,2},vector<mint>{3,4}); // {11,10}
}
```
