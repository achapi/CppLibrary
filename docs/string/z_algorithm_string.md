---
title: "string/z_algorithm_string.cpp"
documentation_of: //string/z_algorithm_string.cpp
---

文字列専用の Z アルゴリズム。

`#include "string/z_algorithm_string.cpp"`

## Zalgorithm

```cpp
vector<int> Zalgorithm(string S);
```

各接尾辞と S 全体との LCP 長、$z_{0}=N$。

**制約**

- 非空文字列。
- 空も扱う場合は汎用 z_algorithm.cpp を使用。

**計算量**

- $O(N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/z_algorithm_string.cpp"
int main(){
	auto z = Zalgorithm("ababa"); // {5,0,3,0,1}
}
```
