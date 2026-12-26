---
title: "string/rolling_hash.cpp"
documentation_of: //string/rolling_hash.cpp
---

2種類の法で文字列のハッシュを前計算し、部分文字列の比較を高速化します。

`#include "string/rolling_hash.cpp"`

## 共通の制約・注意点

$0 \le l \le r \le N$。固定 BASE と MOD を使用。比較は同じ長さで行う。ハッシュ衝突あり。特に2成分を積で返すため異なる組が同じ積になることがある。厳密判定には Trie 等を使用。

## コンストラクタ

```cpp
RollingHash(const string& s)
```

長さ N の文字列について、2つの剰余と基数べきの累積配列を構築。

**制約**

- 比較時に同じ BASE・MOD を使う。

**計算量**

- $O(N)$

## get

```cpp
long long get(int l, int r) const
```

部分文字列 s[l..r) の2法のハッシュ値の積。空区間では0。

**制約**

- $0 \le l \le r \le N$。
- 同じ長さの区間で比較する。
- 衝突あり。

**計算量**

- $O(1)$

## 全体の計算量・メモリ

構築・空間 $O(N)$、取得 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/rolling_hash.cpp"
int main(){
	RollingHash rh("abcabc");
	cout << (rh.get(0,3) == rh.get(3,6)) << endl; // 1
}
```
