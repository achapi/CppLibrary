---
title: "data_structure/coordinate_compression_2d.cpp"
documentation_of: //data_structure/coordinate_compression_2d.cpp
---

整数区間の両端とその +1 を共通の座標集合で圧縮します。

`#include "data_structure/coordinate_compression_2d.cpp"`

## compress

```cpp
template <typename T>
vector<T> compress(vector<T>& C1, vector<T>& C2);
```

C1,C2 を圧縮後の添字に書き換え、復元用の昇順重複なし座標配列を返す。

**制約**

- 両配列は同じ長さ N、T は整数型（+1 が範囲内）。
- x 軸と y 軸は必要なら別々に呼び出す。

**計算量**

- $O(N \log N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/coordinate_compression_2d.cpp"
int main(){
	vector<int> l = {4}, r = {8};
	auto val = compress(l, r); // {4,5,8,9}; l={0}, r={2}
}
```
