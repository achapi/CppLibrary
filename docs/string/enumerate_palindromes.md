---
title: "string/enumerate_palindromes.cpp"
documentation_of: //string/enumerate_palindromes.cpp
---

## 概要

文字位置と文字間の全中心について最長回文の長さを求めます。

## API

- `enumerate_palindromes(s)` — 長さ2N-1の配列。2i は文字 i を中心とする奇数長、2i+1 は文字 i と i+1 の間の偶数長。

## 制約・注意点

空文字列は空配列。文字は任意の byte。

## 計算量

O(N)、空間 O(N)。

## 使用例

インクルード: `#include "string/enumerate_palindromes.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto a = enumerate_palindromes("abba"); // {1,0,1,4,1,0,1}
```
