---
title: "manhattan_distance_distribution.cpp"
documentation_of: //manhattan_distance_distribution.cpp
---

## 概要

n×m の格子内の点の組について、マンハッタン距離ごとの個数を求めます。同一点は1回、異なる点の組は順序なしで数えます。

## API

- `manhattan_distance_distribution(n,m)` — 長さ n+m-1 の vector<mint>。res[d] が距離 d の組数、res[0]=n*m。

## 制約・注意点

n,m≥1。外部 mint を定義。2 と 6 の逆元が存在する法。int の中間計算が範囲内。

## 計算量

O(n+m)、空間 O(n+m)。

## 使用例

インクルード: `#include "manhattan_distance_distribution.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
// include 前に using mint = atcoder::modint998244353;
auto a = manhattan_distance_distribution(2, 2); // {4,4,2}
```
