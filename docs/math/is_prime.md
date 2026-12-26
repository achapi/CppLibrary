---
title: "math/is_prime.cpp"
documentation_of: //math/is_prime.cpp
---

64ビット符号なし整数の deterministic Miller–Rabin 素数判定。

`#include "math/is_prime.cpp"`

## is_prime

```cpp
bool is_prime(uint64_t n);
```

素数かどうか。0,1は false。

**制約**

- $0 \le n \lt 2^{64}$。
- 符号付き版と同時にインクルードする場合は、引数を `uint64_t` または `long long` に明示して呼び出す。C++20 (countr_zero)、__uint128_t 対応環境。

**計算量**

- 固定基底なので $O(\log n)$ 回の剰余乗算、空間 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/is_prime.cpp"
int main(){
	cout << is_prime(uint64_t(998244353)) << endl; // 1
}
```
