---
title: "string/z_algorithm.cpp"
documentation_of: //string/z_algorithm.cpp
---

各接尾辞と文字列全体との最長共通接頭辞長を Z 法で求めます。

`#include "string/z_algorithm.cpp"`

## z_algorithm

```cpp
template <class Seq>
vector<int> z_algorithm(const Seq& s);
```

$z_i=\operatorname{LCP}(s,s[i\ldots])$、$z_{0}=N$。

**制約**

- Seq は size() と添字アクセス、等値比較が可能。
- 空列可。

**計算量**

- $O(N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/z_algorithm.cpp"
int main(){
	auto z = z_algorithm(string("ababa")); // {5,0,3,0,1}
}
```
