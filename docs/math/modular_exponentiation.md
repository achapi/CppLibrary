---
title: "math/modular_exponentiation.cpp"
documentation_of: //math/modular_exponentiation.cpp
---

繰り返し二乗法による剰余累乗（型指定版）。

`#include "math/modular_exponentiation.cpp"`

## pow_mod

```cpp
template <class T>
T pow_mod(T A, T N, T M);
```

$A^N \bmod M$。

**制約**

- $A,N\ge 0$、$M \gt 0$。
- 乗算の中間値が T に収まること。
- 大きな法には __int128_t を指定。

**計算量**

- $O(\log(N+1))$、空間 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/modular_exponentiation.cpp"
int main(){
	cout << (long long)pow_mod<__int128_t>(2, 10, 1000) << endl; // 24
}
```
