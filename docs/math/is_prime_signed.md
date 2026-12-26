---
title: "math/is_prime_signed.cpp"
documentation_of: //math/is_prime_signed.cpp
---

long long 向け Miller–Rabin 素数判定。

`#include "math/is_prime_signed.cpp"`

## is_prime

```cpp
bool is_prime(long long N);
```

素数なら true。$N \le 1$ は false。

**制約**

- 符号付き整数。
- __int128_t 対応環境。
- 同名旧版 fast_primality_test.cpp と併用不可。

**計算量**

- $O(\log N)$ 回の剰余乗算、空間 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/is_prime_signed.cpp"
int main(){
	cout << is_prime(1000000007LL) << endl; // 1
}
```
