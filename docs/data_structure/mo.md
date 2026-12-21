---
title: "data_structure/mo.cpp"
documentation_of: //data_structure/mo.cpp
---

## 概要

オフライン区間クエリを Mo の順序で処理します。

## API

- `mo_algorithm(n)` — 長さ n の列。
- `add_query(l,r)` — 半開区間を登録（登録順が ID）。
- `run(add_left,add_right,erase_left,erase_right,out)` — 各端で追加削除する関数と、区間完成時 out(id) を呼ぶ。

## 制約・注意点

0≤l≤r≤n。呼び出し前のデータ構造は空区間 [0,0) の状態。クエリは全て先に登録。

## 計算量

Q クエリなら O(Q log Q + N√Q + Q) 回程度の端移動・ソート（O(1) のコールバックを仮定）、空間 O(Q)。

## 使用例

インクルード: `#include "data_structure/mo.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
mo_algorithm mo(3);
mo.add_query(0, 2);
int len = 0;
auto add = [&](int i){ len++; };
auto del = [&](int i){ len--; };
mo.run(add, add, del, del, [&](int id){ cout << len << endl; }); // 2
```
