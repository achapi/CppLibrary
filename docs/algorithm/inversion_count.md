---
title: "algorithm/inversion_count.cpp"
documentation_of: //algorithm/inversion_count.cpp
---

各位置 i について、それ以前に現れた a[i] より大きい要素数を求めます。総和は転倒数です。

`#include "algorithm/inversion_count.cpp"`

## inversion_count

```cpp
template <typename T>
vector<int> inversion_count(const vector<T>& a);
```

`vector<int>` を返す。結果の i 番目は $j \lt i$ かつ $a_{j} \gt a_{i}$ である j の個数。

**制約**

- T は大小比較可能。
- 同値は転倒に含めません。
- ACL の Fenwick Tree を使用します。

**計算量**

- $O(N \log N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "algorithm/inversion_count.cpp"
int main(){
	vector<int> a = {3, 1, 2};
	auto v = inversion_count(a); // {0, 1, 1}
	long long ans = accumulate(v.begin(), v.end(), 0LL); // 2
}
```
