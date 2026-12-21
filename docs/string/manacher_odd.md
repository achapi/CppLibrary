---
title: "string/manacher_odd.cpp"
documentation_of: //string/manacher_odd.cpp
---

## 概要

各位置を中心とする奇数長回文の最大半径を計算します。

## API

- `manacher_odd(s)` — d[i] は中心を含む半径。最長回文長は 2*d[i]-1。

## 制約・注意点

Seq は size()、添字アクセス、等値比較が可能な列。空列可。

## 計算量

O(N)、空間 O(N)。

## 使用例

インクルード: `#include "string/manacher_odd.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto d = manacher_odd(string("aba")); // {1,2,1}
```
