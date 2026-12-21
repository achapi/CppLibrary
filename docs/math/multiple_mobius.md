---
title: "math/multiple_mobius.cpp"
documentation_of: //math/multiple_mobius.cpp
---

## 概要

倍数ゼータ変換の逆変換をインプレースで行います。

## API

- `multiple_mobius(a)` — a[i]←Σ_{i|j} μ(j/i)*元a[j]（i=1..N）。

## 制約・注意点

a は長さN+1 の vector<mint>、添字0は不変。加減算可能な mint を定義。

## 計算量

O(N log N)、追加空間 O(1)。

## 使用例

インクルード: `#include "math/multiple_mobius.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<mint> a = {0,6,2,3};
multiple_mobius(a); // {0,1,2,3}
```
