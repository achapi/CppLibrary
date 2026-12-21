---
title: "math/multiple_zeta.cpp"
documentation_of: //math/multiple_zeta.cpp
---

## 概要

倍数ゼータ変換をインプレースで行います。

## API

- `multiple_zeta(a)` — a[i]←Σ_{i|j,1≤j≤N} 元a[j]（i=1..N）。

## 制約・注意点

a は長さN+1 の vector<mint>、添字0は不変。mint の加算が必要。

## 計算量

O(N log N)、追加空間 O(1)。

## 使用例

インクルード: `#include "math/multiple_zeta.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<mint> a = {0,1,2,3};
multiple_zeta(a); // {0,6,2,3}
```
