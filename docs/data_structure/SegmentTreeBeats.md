---
title: "data_structure/SegmentTreeBeats.cpp"
documentation_of: //data_structure/SegmentTreeBeats.cpp
---

## 概要

区間 chmin / chmax / 加算 / 和を扱う Segment Tree Beats。

## API

- `SegmentTreeBeats(vector<long long> a)` — 非空列から構築。
- `chmin(l,r,x)` — 各値を min(値,x) に更新。
- `chmax(l,r,x)` — max(値,x) に更新。
- `add(l,r,x)` — x を加算。
- `sum(l,r)` — 区間和。

## 制約・注意点

0≤l≤r≤N。値・和・計算途中が long long 内、値は番兵 ±2^60 を超えないこと。

## 計算量

構築・空間 O(N)。加算・和は通常 O(log N)、上下限制約を含む全操作の一般的な償却計算量は O((N+Q) log² N)（単発の最悪は O(N)）。

## 使用例

インクルード: `#include "data_structure/SegmentTreeBeats.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
SegmentTreeBeats tr({1, 5, 3});
tr.chmin(0, 3, 4);
cout << tr.sum(0, 3) << endl; // 8
```
