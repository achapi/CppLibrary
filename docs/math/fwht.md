---
title: "math/fwht.cpp"
documentation_of: //math/fwht.cpp
---

XOR 畳み込み用の Walsh–Hadamard 変換（非正規化）をインプレースで行います。

`#include "math/fwht.cpp"`

## fwht

```cpp
void fwht(vector<mint>& a);
```

各段で $(x,y)\mapsto(x+y,x-y)$。2回適用すると元のN倍。

**制約**

- 長さNは正の2冪。
- include 前に mint を定義。
- 逆変換には N の逆元が必要。

**計算量**

- $O(N \log N)$、追加空間 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/fwht.cpp"
int main(){
	vector<mint> a = {1,2};
	fwht(a); // {3,-1}
}
```
