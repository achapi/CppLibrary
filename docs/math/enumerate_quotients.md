---
title: "math/enumerate_quotients.cpp"
documentation_of: //math/enumerate_quotients.cpp
---

$1 \le i \le n$ における $\lfloor n/i\rfloor$ の異なる値を昇順に列挙します。

`#include "math/enumerate_quotients.cpp"`

## enumerate_quotients

```cpp
vector<long long> enumerate_quotients(long long n);
```

`vector<long long>`。

**制約**

- $n \ge 0$。
- $n=0$ は空。
- sqrtl の丸めや計算量を考慮して現実的な n で使う。

**計算量**

- $O(\sqrt{n} \log n)$、空間 $O(\sqrt{n})$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/enumerate_quotients.cpp"
int main(){
	auto v = enumerate_quotients(10); // {1,2,3,5,10}
}
```
