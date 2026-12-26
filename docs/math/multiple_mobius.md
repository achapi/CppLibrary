---
title: "math/multiple_mobius.cpp"
documentation_of: //math/multiple_mobius.cpp
---

倍数ゼータ変換の逆変換をインプレースで行います。

`#include "math/multiple_mobius.cpp"`

## multiple_mobius

```cpp
void multiple_mobius(vector<mint>& a);
```

$a_i \gets \sum_{i\mid j}\mu(j/i) a_j^{\mathrm{old}}$（$i=1,\ldots,N$）。

**制約**

- a は長さ$N+1$ の `vector<mint>`、添字0は不変。
- 加減算可能な mint を定義。

**計算量**

- $O(N \log N)$、追加空間 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/multiple_mobius.cpp"
int main(){
	vector<mint> a = {0,6,2,3};
	multiple_mobius(a); // {0,1,2,3}
}
```
