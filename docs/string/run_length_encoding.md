---
title: "string/run_length_encoding.cpp"
documentation_of: //string/run_length_encoding.cpp
---

## 概要

連続する同じ値を (値,個数) に圧縮します。

## API

- `RLE(string S)` — vector<pair<char,int>>。
- `RLE(vector<T> A)` — vector<pair<int,int>>。

## 制約・注意点

空列可。ベクタ版の値は int に変換されるため、intで表現可能な値を使う。等値比較可能であること。

## 計算量

O(N)、空間 O(N)（入力コピー込み）。

## 使用例

インクルード: `#include "string/run_length_encoding.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto a = RLE(string("aaabbc")); // {('a',3),('b',2),('c',1)}
```
