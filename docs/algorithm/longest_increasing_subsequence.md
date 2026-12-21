---
title: "algorithm/longest_increasing_subsequence.cpp"
documentation_of: //algorithm/longest_increasing_subsequence.cpp
---

## 概要

最長増加部分列を復元します。

## API

- `LIS<Strict>(v)` — 最長部分列の添字を昇順で返す。Strict=true は狭義増加、false は広義増加。

## 制約・注意点

T は大小比較可能。空列も可。複数解がある場合はそのうち一つ。

## 計算量

O(N log N)、空間 O(N)。

## 使用例

インクルード: `#include "algorithm/longest_increasing_subsequence.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto idx = LIS<true>(vector<int>{3, 1, 2}); // {1, 2}
```
