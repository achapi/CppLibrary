---
title: "data_structure/prefix_sum_2d.cpp"
documentation_of: //data_structure/prefix_sum_2d.cpp
---

## 概要

1-indexed の長方形和を求める二次元累積和。

## API

- `cumulative_sum_2d<T>(a)` — 元の行列を保持。
- `build()` — 元行列 vec2 の二次元累積和を作る。
- `query(p1,p2)` — 両端を含む長方形和。
- `add(p1,p2,c)` — vec2 に差分（いもす法）を書き込む補助。

## 制約・注意点

a は非空矩形。query は 1≤p1.row≤p2.row≤H、列も同様。add は行・列の右端+1が vec2 内に収まる場合のみ安全であり、通常の行列への直接の区間加算ではありません。add 後の build は差分を一度累積するだけなので通常の長方形和用途とは分けて使用。

## 計算量

構築・build O(HW)、query・add O(1)、空間 O(HW)。

## 使用例

インクルード: `#include "data_structure/prefix_sum_2d.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cumulative_sum_2d<int> s({ {1, 2}, {3, 4}});
s.build();
cout << s.query({1, 1}, {2, 2}) << endl; // 10
```
