---
title: "algorithm/longest_increasing_subsequence.cpp"
documentation_of: //algorithm/longest_increasing_subsequence.cpp
---

最長増加部分列を復元します。

`#include "algorithm/longest_increasing_subsequence.cpp"`

## LIS

```cpp
template <bool Strict, class T>
vector<int> LIS(const vector<T>& v);
```

最長部分列の添字を昇順で返す。Strict=true は狭義増加、false は広義増加。

**制約**

- T は大小比較可能。
- 空列も可。
- 複数解がある場合はそのうち一つ。

**計算量**

- $O(N \log N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "algorithm/longest_increasing_subsequence.cpp"
int main(){
	auto idx = LIS<true>(vector<int>{3, 1, 2}); // {1, 2}
}
```
