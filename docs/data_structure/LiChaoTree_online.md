---
title: "data_structure/LiChaoTree_online.cpp"
documentation_of: //data_structure/LiChaoTree_online.cpp
---

## 概要

整数座標を事前列挙せず直線追加と最小値取得を行う動的 Li Chao Tree。

## API

- `LiChaoTree()` — 空の木。
- `add_line(Line{a,b})` — 直線 a*x+b を全域に追加。
- `get(x)` — 最小値、空なら INF。

## 制約・注意点

座標範囲は -10^9 ≤ x ≤ 10^9、INF=2^62。評価の積・和が long long に収まり INF 未満となること。座標圧縮版と同名で併用不可。

## 計算量

追加・取得 O(log C)、C は座標幅。追加 Q 回の空間 O(Q log C)。

## 使用例

インクルード: `#include "data_structure/LiChaoTree_online.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
LiChaoTree tr;
tr.add_line({2, 1});
cout << tr.get(3) << endl; // 7
```
