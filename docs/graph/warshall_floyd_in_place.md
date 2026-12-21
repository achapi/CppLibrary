---
title: "graph/warshall_floyd_in_place.cpp"
documentation_of: //graph/warshall_floyd_in_place.cpp
---

## 概要

全点対最短距離を行列に上書きします。

## API

- `warshall_floyd(G)` — G を更新（void）。

## 制約・注意点

正方行列、対角0。INF の特別処理がないため非負辺で十分大きな有限番兵を使うのが安全。INF+INF もオーバーフローしないこと。負辺があれば番兵処理のある別版を推奨。

## 計算量

O(N³)、追加空間 O(1)。

## 使用例

インクルード: `#include "graph/warshall_floyd_in_place.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
const long long INF = 1LL << 60;
vector<vector<long long>> g = { {0,1,INF},{INF,0,2},{INF,INF,0}};
warshall_floyd(g); // g[0][2]=3
```
