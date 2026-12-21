---
title: "string/z_algorithm_string.cpp"
documentation_of: //string/z_algorithm_string.cpp
---

## 概要

文字列専用の Z アルゴリズム。

## API

- `Zalgorithm(S)` — 各接尾辞と S 全体との LCP 長、z[0]=N。

## 制約・注意点

非空文字列。空も扱う場合は汎用 z_algorithm.cpp を使用。

## 計算量

O(N)、空間 O(N)。

## 使用例

インクルード: `#include "string/z_algorithm_string.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto z = Zalgorithm("ababa"); // {5,0,3,0,1}
```
