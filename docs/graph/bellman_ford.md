---
title: "graph/bellman_ford.cpp"
documentation_of: //graph/bellman_ford.cpp
---

## 概要

負辺を含む有向グラフで単一始点最短距離と到達可能な負閉路を検出します。

## API

- `bellman_ford(n,es,s)` — es は (from,to,cost)。戻り値は {距離配列, 負閉路の有無}。

## 制約・注意点

0≤s<n、辺の頂点番号は有効。T は符号付き数値型。未到達は numeric_limits<T>::max()/2。負閉路ありでは関係頂点の距離は確定しない。加算は型の範囲内。

## 計算量

O(NM)、空間 O(N)（入力除く）。

## 使用例

インクルード: `#include "graph/bellman_ford.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<tuple<int,int,long long>> es = { {0,1,-2}};
auto [d, neg] = bellman_ford(2, es, 0); // d[1]=-2, neg=false
```
