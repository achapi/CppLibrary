---
title: "math/fast_primality_test.cpp"
documentation_of: //math/fast_primality_test.cpp
---

Miller–Rabin による正の long long の素数判定（旧版）。

`#include "math/fast_primality_test.cpp"`

## is_prime

```cpp
bool is_prime(long long N);
```

素数なら true。

**制約**

- $N \ge 1$（負数や0を入力しない）。
- __int128_t を使う。
- 同名の is_prime_signed.cpp と併用不可。

**計算量**

- 固定7基底のため $O(\log N)$ 回の剰余乗算、空間 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/fast_primality_test.cpp"
int main(){
	cout << is_prime(97LL) << endl; // 1
}
```
