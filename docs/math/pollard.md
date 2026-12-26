---
title: "math/pollard.cpp"
documentation_of: //math/pollard.cpp
---

Pollard の rho 法により約数を1個見つけます（符号付き版）。

`#include "math/pollard.cpp"`

## pollard

```cpp
long long pollard(long long N);
```

合成数なら非自明な約数、素数なら N。

**制約**

- $2 \le N \le \mathrm{LLONG\_MAX}/2$ を推奨。
- $y-x+N$ が long long 内であること。

**計算量**

- 最小素因数 p に対し期待 $O(\sqrt{p})$ 回程度の剰余演算、再試行あり。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/pollard.cpp"
int main(){
	cout << pollard(21) << endl; // 3 または 7
}
```
