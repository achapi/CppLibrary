---
title: "string/z_algorithm.cpp"
documentation_of: //string/z_algorithm.cpp
---

## 概要

各接尾辞と文字列全体との最長共通接頭辞長を Z 法で求めます。

## API

- `z_algorithm(s)` — z[i]=LCP(s,s[i..])、z[0]=N。

## 制約・注意点

Seq は size() と添字アクセス、等値比較が可能。空列可。

## 計算量

O(N)、空間 O(N)。

## 使用例

インクルード: `#include "string/z_algorithm.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto z = z_algorithm(string("ababa")); // {5,0,3,0,1}
```
