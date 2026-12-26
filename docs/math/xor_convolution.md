---
title: "math/xor_convolution.cpp"
documentation_of: //math/xor_convolution.cpp
---

高速 Walsh–Hadamard 変換で次の畳み込みを計算します。

$$
c_k = \sum_{i\oplus j=k} a_i b_j
$$

`#include "math/xor_convolution.cpp"`

## xor_convolution

```cpp
vector<mint> xor_convolution(vector<mint> a, vector<mint> b);
```

長さNの vector<mint>。

**制約**

- a,b は同じ長さN、Nは正の2冪、Nはmintの法で可逆。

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
