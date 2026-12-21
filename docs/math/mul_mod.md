---
title: "math/mul_mod.cpp"
documentation_of: //math/mul_mod.cpp
---

128ビット整数で積のオーバーフローを避ける 64 ビット剰余乗算。

`#include "math/mul_mod.cpp"`

## mul_mod

```cpp
uint64_t number_theory::mul_mod(uint64_t a, uint64_t b, uint64_t m);
```

(a*b) mod m。

**制約**

- a,b,m は uint64_t、m>0。__uint128_t 対応環境。

**計算量**

- 固定ビット幅なら O(1)。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/mul_mod.cpp"
int main(){
	cout << number_theory::mul_mod(10,20,7) << endl; // 4
}
```
