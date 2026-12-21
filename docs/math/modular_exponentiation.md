---
title: "math/modular_exponentiation.cpp"
documentation_of: //math/modular_exponentiation.cpp
---

## 概要

繰り返し二乗法による剰余累乗（型指定版）。

## API

- `pow_mod<T>(A,N,M)` — A^N mod M。

## 制約・注意点

A,N≥0、M>0。乗算の中間値が T に収まること。大きな法には __int128_t を指定。

## 計算量

O(log(N+1))、空間 O(1)。

## 使用例

インクルード: `#include "math/modular_exponentiation.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << (long long)pow_mod<__int128_t>(2, 10, 1000) << endl; // 24
```
