---
title: "math/sieve_of_eratosthenes.cpp"
documentation_of: //math/sieve_of_eratosthenes.cpp
---

## 概要

固定上限までの素数を篩で列挙します。

## API

- `eratosthenes()` — 2,000,000 以下の素数の昇順 vector<int>。

## 制約・注意点

引数なし。上限を変えるには実装の MAX を変更。

## 計算量

M=2,000,000 として O(M log M)、空間 O(M)。

## 使用例

インクルード: `#include "math/sieve_of_eratosthenes.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto p = eratosthenes(); // 2,3,5,...
```
