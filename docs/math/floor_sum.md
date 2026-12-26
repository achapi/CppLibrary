---
title: "math/floor_sum.cpp"
documentation_of: //math/floor_sum.cpp
---

次の和をユークリッドの互除法に似た変形で求めます。

$$
\sum_{i=0}^{n-1}\left\lfloor\frac{ai+b}{m}\right\rfloor
$$

`#include "math/floor_sum.cpp"`

## floor_sum

```cpp
long long floor_sum(long long n, long long m, long long a, long long b);
```

long long の床関数和。

**制約**

- $n \ge 0$,$m \ge 1$。
- 負の a,b も可。
- 全ての中間計算（$n(n-1),\ an+b$ など）が long long に収まること。

**計算量**

- $O(\log m)$ 程度の整数演算、空間 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/floor_sum.cpp"
int main(){
	cout << floor_sum(4,10,6,3) << endl; // 3
}
```
