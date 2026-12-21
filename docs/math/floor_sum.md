---
title: "math/floor_sum.cpp"
documentation_of: //math/floor_sum.cpp
---

## 概要

Σ_{i=0}^{n-1} floor((a*i+b)/m) をユークリッドの互除法に似た変形で求めます。

## API

- `number_theory::floor_sum(n,m,a,b)` — long long の床関数和。

## 制約・注意点

n≥0,m≥1。負の a,b も可。全ての中間計算（n(n-1), a*n+b など）が long long に収まること。

## 計算量

O(log m) 程度の整数演算、空間 O(1)。

## 使用例

インクルード: `#include "math/floor_sum.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << number_theory::floor_sum(4,10,6,3) << endl; // 3
```
