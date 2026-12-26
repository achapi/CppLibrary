---
title: "string/prefix_function.cpp"
documentation_of: //string/prefix_function.cpp
---

KMP の前処理で使う border 長を計算します。

`#include "string/prefix_function.cpp"`

## prefix_function

```cpp
template <class Seq>
vector<int> prefix_function(const Seq& s);
```

p[i] は s[0..i] の接頭辞かつ接尾辞である最長の真部分文字列の長さ。

**制約**

- Seq は size() と添字アクセス、等値比較可能。
- 空列可。

**計算量**

- $O(N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/prefix_function.cpp"
int main(){
	auto p = prefix_function(string("ababa")); // {0,0,1,2,3}
}
```
