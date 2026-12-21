---
title: "graph/topological_sort.cpp"
documentation_of: //graph/topological_sort.cpp
---

## 概要

有向グラフの辞書順最小のトポロジカル順序を求めます。

## API

- `topological_sort(g)` — 頂点列、閉路があれば空配列。

## 制約・注意点

隣接リストは有効な頂点番号。空グラフも結果は空。

## 計算量

O(N log N+M)、空間 O(N)（入力除く）。

## 使用例

インクルード: `#include "graph/topological_sort.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto p = topological_sort({ {2},{2},{}}); // {0,1,2}
```
