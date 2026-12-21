---
title: "graph/directed_cycle_detection.cpp"
documentation_of: //graph/directed_cycle_detection.cpp
---

## 概要

DFS で有向閉路を1つ復元します。

## API

- `CycleDetection(N)` — N 頂点。
- `add_edge(u,v)` — 登録順 ID (0から) の有向辺を追加。
- `solve()` — 閉路の辺 ID を通過順に返す。閉路なしなら空。

## 制約・注意点

有効な頂点番号。全辺追加後に solve を一度呼ぶ。再帰深さに注意。

## 計算量

O(N+M)、空間 O(N+M)。

## 使用例

インクルード: `#include "graph/directed_cycle_detection.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
CycleDetection cd(2);
cd.add_edge(0,1); cd.add_edge(1,0);
auto e = cd.solve(); // {0,1}
```
