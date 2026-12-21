---
title: "string/prefix_function.cpp"
documentation_of: //string/prefix_function.cpp
---

## 概要

KMP の前処理で使う border 長を計算します。

## API

- `prefix_function(s)` — p[i] は s[0..i] の接頭辞かつ接尾辞である最長の真部分文字列の長さ。

## 制約・注意点

Seq は size() と添字アクセス、等値比較可能。空列可。

## 計算量

O(N)、空間 O(N)。

## 使用例

インクルード: `#include "string/prefix_function.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto p = prefix_function(string("ababa")); // {0,0,1,2,3}
```
