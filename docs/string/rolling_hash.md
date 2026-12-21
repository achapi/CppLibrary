---
title: "string/rolling_hash.cpp"
documentation_of: //string/rolling_hash.cpp
---

## 概要

2種類の法で文字列のハッシュを前計算し、部分文字列の比較を高速化します。

## API

- `RollingHash(s)` — ハッシュと基数の冪を前処理。
- `get(l,r)` — s[l..r) の2法の剰余ハッシュの積を long long で返す。

## 制約・注意点

0≤l≤r≤N。固定 BASE と MOD を使用。比較は同じ長さで行う。ハッシュ衝突あり。特に2成分を積で返すため異なる組が同じ積になることがある。厳密判定には Trie 等を使用。

## 計算量

構築・空間 O(N)、取得 O(1)。

## 使用例

インクルード: `#include "string/rolling_hash.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
RollingHash rh("abcabc");
cout << (rh.get(0,3) == rh.get(3,6)) << endl; // 1
```
