---
title: "string/reverse_polish_notation.cpp"
documentation_of: //string/reverse_polish_notation.cpp
---

## 概要

四則演算と括弧を含む中置表記を後置表記に変換する簡易実装。

## API

- `RPN(S)` — 数字列と演算子の vector<string>。

## 制約・注意点

非負整数リテラル・二項演算・対応する括弧を使う。単項マイナス不可。+,- の優先順位処理はあるが *,/ 同士は右結合のようになる場合があり、一般の左結合四則式（例: 8/4/2）にはそのまま使用不可。

## 計算量

O(N)、空間 O(N)。

## 使用例

インクルード: `#include "string/reverse_polish_notation.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto v = RPN("1+2*3"); // {"1","2","3","*","+"}
```
