---
title: "math/factorize.cpp"
documentation_of: //math/factorize.cpp
---

## 概要

Miller–Rabin と Pollard's rho により正整数を素因数分解します。

## API

- `number_theory::factorize(uint64_t n)` — 素因数を重複込みで昇順に返す。1 は空。

## 制約・注意点

n≥1。依存する rho の加算は uint64_t で行うためオーバーフロー回避には n≤2^63 が安全。C++20。

## 計算量

確率的アルゴリズム。最小素因数 p の探索は期待 O(√p) 回程度の剰余演算（gcd 等を除く）。全体は因数構成に依存。

## 使用例

インクルード: `#include "math/factorize.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto f = number_theory::factorize(60); // {2,2,3,5}
```
