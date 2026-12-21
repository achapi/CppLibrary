---
title: "utility/rock_paper_scissors.cpp"
documentation_of: //utility/rock_paper_scissors.cpp
---

## 概要

じゃんけん2手の勝った手を返します。

## API

- `RPS(a,b)` — 勝者側の文字。あいこでは同じ文字。

## 制約・注意点

a,b は R（グー）、P（パー）、S（チョキ）のいずれか。範囲外は未定義。

## 計算量

O(1)。

## 使用例

インクルード: `#include "utility/rock_paper_scissors.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << RPS('R', 'S') << endl; // R
```
