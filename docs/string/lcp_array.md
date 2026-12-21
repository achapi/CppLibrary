---
title: "string/lcp_array.cpp"
documentation_of: //string/lcp_array.cpp
---

## 概要

Suffix Array 上で隣接する接尾辞の最長共通接頭辞長を計算します。

## API

- `LongestCommonPrefixArray(SA)` — 構築済み SuffixArray から前処理。
- `Build_LCP(SA)` — 再構築。
- `lcp[k]` — k≥1 なら SA[k-1] と SA[k] の LCP 長。k=0 は0。
- `size()` — N。`rank` — 接尾辞開始位置から SA の添字への変換。

## 制約・注意点

入力文字列は非空、SA.Build_SA(s) 済み。依存 suffix_array.cpp。

## 計算量

構築 O(N)、取得 O(1)、空間 O(N)。

## 使用例

インクルード: `#include "string/lcp_array.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
SuffixArray sa; sa.Build_SA("banana");
LongestCommonPrefixArray lcp(sa);
cout << lcp[2] << endl; // 3
```
