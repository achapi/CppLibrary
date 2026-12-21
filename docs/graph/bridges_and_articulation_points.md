---
title: "graph/bridges_and_articulation_points.cpp"
documentation_of: //graph/bridges_and_articulation_points.cpp
---

## 概要

無向グラフの橋・関節点を lowlink で求めます。非連結グラフも可。

## API

- `lowlink(n)` — n 頂点。
- `add_edge(u,v,id)` — 無向辺とその一意な ID を追加。
- `build()` — 一度だけ呼ぶ。
- `articulation` — 関節点一覧。`bridges` — 橋の辺 ID 一覧。`ord`, `low` — DFS の情報。

## 制約・注意点

頂点は 0-indexed、辺 ID は一意かつ -1 以外。深い再帰ではスタックに注意。出力順は未ソート。

## 計算量

O(N+M)、空間 O(N+M)。

## 使用例

インクルード: `#include "graph/bridges_and_articulation_points.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
lowlink ll(3);
ll.add_edge(0, 1, 0); ll.add_edge(1, 2, 1);
ll.build(); // articulation={1}, bridges は 0,1
```
