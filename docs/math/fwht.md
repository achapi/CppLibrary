---
title: "math/fwht.cpp"
documentation_of: //math/fwht.cpp
---

## 概要

XOR 畳み込み用の Walsh–Hadamard 変換（非正規化）をインプレースで行います。

## API

- `fwht(a)` — 各段で (x,y)→(x+y,x-y)。2回適用すると元のN倍。

## 制約・注意点

長さNは正の2冪。include 前に mint を定義。逆変換には N の逆元が必要。

## 計算量

O(N log N)、追加空間 O(1)。

## 使用例

インクルード: `#include "math/fwht.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<mint> a = {1,2};
fwht(a); // {3,-1}
```
