---
title: "math/pow_mod.cpp"
documentation_of: //math/pow_mod.cpp
---

64ビット符号なし整数の剰余累乗。積は128ビットで計算します。

`#include "math/pow_mod.cpp"`

## pow_mod

```cpp
uint64_t pow_mod(uint64_t a, uint64_t n, uint64_t m);
```

$a^n \bmod m$。

**制約**

- a,n,m は uint64_t、$m \gt 0$。
- __uint128_t 対応環境。

**計算量**

- $O(\log(n+1))$、空間 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/pow_mod.cpp"
int main(){
	cout << pow_mod(2,10,1000) << endl; // 24
}
```
