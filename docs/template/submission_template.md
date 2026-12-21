---
title: "template/submission_template.cpp"
documentation_of: //template/submission_template.cpp
---

## 概要

提出用の部品集。ACL、入出力補助、方向配列、型別名などをまとめています。

## API

- `chmax(a,b)` / `chmin(a,b)` — 更新した場合 true。
- `all(v)` — begin(v),end(v)。
- `dx,dy` — 4方向または8方向の移動。
- `mint`, `Graph`, `Pair` — 型別名候補。

## 制約・注意点

このファイルは選択式のテンプレート断片です。同名の型別名・方向配列が複数あるので必要なものだけ残す。ローカル debug と Boost の include パス、GCC 固有の pragma は環境に合わせること。main も書き換えて使う。

## 計算量

chmax/chmin O(1)（型の比較・代入が定数時間の場合）。

## 使用例

このファイルは提出用のコード断片です。必要な部品を選んで利用してください。

```cpp
// 必要な部品を選択して貼り付け
// int ans = 0; chmax(ans, 5);
```
