---
title: "math/primes.cpp"
documentation_of: //math/primes.cpp
---

線形篩によって n 以下の素数を列挙します。

`#include "math/primes.cpp"`

## primes

```cpp
vector<int> number_theory::primes(int n);
```

昇順の vector<int>。

**制約**

- n≥0、配列 n+1 を確保可能であること。

**計算量**

- O(n)、空間 O(n)。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/primes.cpp"
int main(){
	auto p = number_theory::primes(10); // {2,3,5,7}
}
```
