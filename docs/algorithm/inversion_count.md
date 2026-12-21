---
title: "algorithm/inversion_count.cpp"
documentation_of: //algorithm/inversion_count.cpp
---

## 概要

各位置 i について、それ以前に現れた a[i] より大きい要素数を求めます。総和は転倒数です。

## API

- `inversion_count(a)` — `vector<int>` を返す。結果の i 番目は j < i かつ a[j] > a[i] である j の個数。

## 制約・注意点

T は大小比較可能。同値は転倒に含めません。ACL の Fenwick Tree を使用します。

## 計算量

O(N log N)、空間 O(N)。

## 使用例

インクルード: `#include "algorithm/inversion_count.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<int> a = {3, 1, 2};
auto v = inversion_count(a); // {0, 1, 1}
long long ans = accumulate(v.begin(), v.end(), 0LL); // 2
```
