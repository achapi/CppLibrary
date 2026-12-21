---
title: "math/primes.cpp"
documentation_of: //math/primes.cpp
---

## 概要

線形篩によって n 以下の素数を列挙します。

## API

- `number_theory::primes(n)` — 昇順の vector<int>。

## 制約・注意点

n≥0、配列 n+1 を確保可能であること。

## 計算量

O(n)、空間 O(n)。

## 使用例

インクルード: `#include "math/primes.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto p = number_theory::primes(10); // {2,3,5,7}
```
