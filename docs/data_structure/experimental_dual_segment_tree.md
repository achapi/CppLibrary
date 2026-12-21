---
title: "data_structure/experimental_dual_segment_tree.cpp"
documentation_of: //data_structure/experimental_dual_segment_tree.cpp
---

## 概要

加算専用の双対セグメント木（実験用）。

## API

- `DualSegTree<T>(n)` / `DualSegTree<T>(v)` — 零列または初期列から構築。
- `apply(l,r,val)` — 区間加算。
- `get(p)` — 点 p の現在値。

## 制約・注意点

T は加算可能で T() が加算単位元。加算は可換とする。元の長さに対して添字を指定。

## 計算量

構築・空間 O(N)、更新・取得 O(log N)。

## 使用例

インクルード: `#include "data_structure/experimental_dual_segment_tree.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
DualSegTree<long long> tr(4);
tr.apply(1, 4, 7);
cout << tr.get(2) << endl; // 7
```
