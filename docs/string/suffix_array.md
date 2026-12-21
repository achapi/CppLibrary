---
title: "string/suffix_array.cpp"
documentation_of: //string/suffix_array.cpp
---

## 概要

文字列の接尾辞を辞書順に並べた添字列と、部分文字列検索を提供します。

## API

- `SuffixArray()` / `Build_SA(str)` — 構築。
- `sa[k]`, `size()` — k 番目の接尾辞の開始位置、文字列長。
- `lt_substr(t,si=0,ti=0)` — s[si..] が t[ti..] より辞書順で小さいか（t の尽きた場合は false）。
- `lower_bound(t)` — 最初の t 以上の接尾辞の SA 添字。
- `lower_upper_bound(t)` — t を接頭辞に持つ接尾辞の半開区間。
- `output()` — 全接尾辞を出力。

## 制約・注意点

lower_upper_bound の t は非空で末尾文字を安全に +1 できること（小文字など）。t は一時変更される。

## 計算量

構築 O(N log N)、空間 O(N)、検索 O(|t| log N)、添字取得 O(1)、output O(N²)。

## 使用例

インクルード: `#include "string/suffix_array.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
SuffixArray sa; sa.Build_SA("banana");
string t = "ana";
auto [l,r] = sa.lower_upper_bound(t); // r-l == 2
```
