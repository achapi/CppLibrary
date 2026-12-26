---
title: "math/prime_counting.cpp"
documentation_of: //math/prime_counting.cpp
---

N 以下の素数個数 $\pi(N)$ を商の種類数が $O(\sqrt{N})$ であることを利用して求めます。

`#include "math/prime_counting.cpp"`

## count_primes

```cpp
long long count_primes(long long N);
```

素数の個数。$N \lt 2$ は0。

**制約**

- $\sqrt{N}$ が int の範囲で収まり、$O(\sqrt{N})$ のメモリが確保可能であること。

**計算量**

- 時間 $O(N^{3/4})$ 程度（上界）、空間 $O(\sqrt{N})$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/prime_counting.cpp"
int main(){
	cout << count_primes(100) << endl; // 25
}
```
