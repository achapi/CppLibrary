---
title: "math/fast_prime_factorization.cpp"
documentation_of: //math/fast_prime_factorization.cpp
---

## 概要

符号付き整数版の素因数分解。

## API

- `prime_factorize(N)` — 素因数を重複込みで昇順の vector<long long> に返す。

## 制約・注意点

1≤N≤LLONG_MAX/2 を推奨（pollard.cpp の y-x+N がオーバーフローしないこと）。1は空。

## 計算量

最小素因数 p に対する rho の探索は期待 O(√p) 回程度の剰余演算。厳密な最悪上界は保証しない。

## 使用例

インクルード: `#include "math/fast_prime_factorization.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto v = prime_factorize(84); // {2,2,3,7}
```
