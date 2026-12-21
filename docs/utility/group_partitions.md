---
title: "utility/group_partitions.cpp"
documentation_of: //utility/group_partitions.cpp
---

## 概要

N 人を K 人ずつの名前のないグループに分ける方法を列挙します。

## API

- `enumerateKPersonGroups(N,K)` — 人番号 0..N-1 の分割一覧（各グループ内と最小番号で整列）。

## 制約・注意点

K≥1、N≥0、N は K の倍数。全解保持のため N は小さくすること。

## 計算量

出力数 P=N!/(K!^(N/K) (N/K)!)、出力だけで Ω(NP)、空間 O(NP)。現実装は途中の候補も探索。

## 使用例

インクルード: `#include "utility/group_partitions.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto v = enumerateKPersonGroups(4, 2); // 3 通り
```
