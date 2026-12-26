---
title: "math/pollard_rho.cpp"
documentation_of: //math/pollard_rho.cpp
---

Pollard の rho 法のランダム化版。合成数の非自明な約数を探します。

`#include "math/pollard_rho.cpp"`

## pollard_rho

```cpp
uint64_t pollard_rho(uint64_t n);
```

$1 \lt d \lt n$ の約数。

**制約**

- n は合成数かつ $4 \le n \le 2^{63}$ を推奨。
- 素数を渡すと終了しないことがある。
- mul_mod(v,v,n)+c が uint64_t に収まること。

**計算量**

- 最小素因数 p に対して期待 $O(\sqrt{p})$ 回程度の gcd・剰余演算、最悪時間保証なし。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/pollard_rho.cpp"
int main(){
	cout << pollard_rho(35) << endl; // 5 または7
}
```
