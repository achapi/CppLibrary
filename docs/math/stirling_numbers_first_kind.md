---
title: "math/stirling_numbers_first_kind.cpp"
documentation_of: //math/stirling_numbers_first_kind.cpp
---

符号なし第一種 Stirling 数を n 固定で全 k 求めます。$x(x+1)\cdots(x+n-1)$ の係数。

`#include "math/stirling_numbers_first_kind.cpp"`

## stirling1

```cpp
vector<mint> stirling1(int n);
```

係数 k が $\genfrac{[}{]}{0pt}{}{n}{k}$ の `vector<mint>`、長さ$n+1$。$n=0$は{1}。

**制約**

- $n \ge 0$、ACL convolution 対応の mint と長さ制約を満たすこと。
- 符号付き版ではない。

**計算量**

- 高速畳み込みの場合 $O(n \log^2 n)$ 程度、空間 $O(n \log n)$ 以下。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/stirling_numbers_first_kind.cpp"
int main(){
	auto s = stirling1(3); // {0,2,3,1}
}
```
