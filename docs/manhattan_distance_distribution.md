---
title: "manhattan_distance_distribution.cpp"
documentation_of: //manhattan_distance_distribution.cpp
---

$n \times m$ の格子内の点の組について、マンハッタン距離ごとの個数を求めます。同一点は1回、異なる点の組は順序なしで数えます。

`#include "manhattan_distance_distribution.cpp"`

## manhattan_distance_distribution

```cpp
vector<mint> manhattan_distance_distribution(int n, int m);
```

長さ $n+m-1$ の `vector<mint>`。res[d] が距離 d の組数、$\mathrm{res}[0]=nm$。

**制約**

- $n,m \ge 1$。
- 外部 mint を定義。
- 2 と 6 の逆元が存在する法。
- int の中間計算が範囲内。

**計算量**

- $O(n+m)$、空間 $O(n+m)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "manhattan_distance_distribution.cpp"
int main(){
	auto a = manhattan_distance_distribution(2, 2); // {4,4,2}
}
```
