---
title: "math/enumerate_quotients.cpp"
documentation_of: //math/enumerate_quotients.cpp
---

## 概要

1≤i≤n における floor(n/i) の異なる値を昇順に列挙します。

## API

- `enumerate_quotients(n)` — vector<long long>。

## 制約・注意点

n≥0。n=0 は空。sqrtl の丸めや計算量を考慮して現実的な n で使う。

## 計算量

O(√n log n)、空間 O(√n)。

## 使用例

インクルード: `#include "math/enumerate_quotients.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto v = enumerate_quotients(10); // {1,2,3,5,10}
```
