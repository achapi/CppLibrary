---
title: "data_structure/LiChaoTree.cpp"
documentation_of: //data_structure/LiChaoTree.cpp
---

## 概要

問い合わせ座標を事前に列挙する Li Chao Tree。区間で有効な一次関数を追加し、点の最小値を取得します。

## API

- `LiChaoTree(vector<long long> x)` — 座標配列から構築。
- `add_segment(l, r, a, b)` — l ≤ x < r で有効な a*x+b を追加。
- `add_line(1, 0, n, {a,b})` — 全登録座標に有効な直線を追加。
- `get(p)` — 座標 p の最小値（未登録なら INF）。

## 制約・注意点

座標は非空、昇順・重複なし。p は登録済み座標。外部の long long INF を include 前に定義し、評価値より十分大きくする。積・和のオーバーフローに注意。オンライン版とは同名で併用不可。

## 計算量

M を座標数として構築 O(M)、直線追加・取得 O(log M)、線分追加 O(log² M)、空間 O(M)。

## 使用例

インクルード: `#include "data_structure/LiChaoTree.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
// include 前に const long long INF = 1LL << 62;
LiChaoTree tr({0, 1, 2});
tr.add_segment(0, 3, 2, 1);
cout << tr.get(2) << endl; // 5
```
