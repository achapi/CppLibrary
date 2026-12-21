---
title: "data_structure/weighted_union_find.cpp"
documentation_of: //data_structure/weighted_union_find.cpp
---

## 概要

頂点間のポテンシャル差を保持する Union-Find。

## API

- `weighted_union_find<T>(n)` — n 個の独立頂点。
- `leader(x)` / `same(x,y)` — 代表元 / 連結判定。
- `potential(x)` — 代表元から x へのポテンシャル差。
- `merge(x,y,d)` — potential(y)-potential(x)=d を課し、矛盾時 false（既に条件成立でも true）。
- `diff(x,y)` — 上記の差を optional<T> で返す。非連結は nullopt。

## 制約・注意点

0≤x,y<n。T は加減算・符号反転・等値比較可能。T{} は加算単位元。

## 計算量

構築 O(N)、各操作償却 O(α(N))、空間 O(N)。

## 使用例

インクルード: `#include "data_structure/weighted_union_find.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
weighted_union_find<long long> uf(3);
uf.merge(0, 1, 5);
uf.merge(1, 2, -2);
cout << uf.diff(0, 2).value() << endl; // 3
```
