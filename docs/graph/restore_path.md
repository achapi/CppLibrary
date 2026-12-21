---
title: "graph/restore_path.cpp"
documentation_of: //graph/restore_path.cpp
---

## 概要

親配列を逆にたどって経路を復元します。

## API

- `restore_path(t,par)` — 親が -1 の頂点から t までの頂点列。

## 制約・注意点

親配列は範囲内の添字または -1 で、t から辿る経路に閉路がないこと。未到達判定は呼び出し側で行う。

## 計算量

O(経路長)、空間も同じ。

## 使用例

インクルード: `#include "graph/restore_path.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto p = restore_path(2, vector<int>{-1,0,1}); // {0,1,2}
```
