---
title: "string/manacher_odd.cpp"
documentation_of: //string/manacher_odd.cpp
---

各位置を中心とする奇数長回文の最大半径を計算します。

`#include "string/manacher_odd.cpp"`

## manacher_odd

```cpp
template <class Seq>
vector<int> manacher_odd(const Seq& s);
```

d[i] は中心を含む半径。最長回文長は $2d_i-1$。

**制約**

- Seq は size()、添字アクセス、等値比較が可能な列。
- 空列可。

**計算量**

- $O(N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/manacher_odd.cpp"
int main(){
	auto d = manacher_odd(string("aba")); // {1,2,1}
}
```
