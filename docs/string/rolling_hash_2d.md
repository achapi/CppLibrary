---
title: "string/rolling_hash_2d.cpp"
documentation_of: //string/rolling_hash_2d.cpp
---

二次元文字列の部分長方形ハッシュを前処理します。

`#include "string/rolling_hash_2d.cpp"`

## 共通の制約・注意点

H≥1、各行は同一長さ。座標範囲内。同じ形状の部分長方形を比較する。1法のハッシュであり衝突し得る。

## コンストラクタ

```cpp
RollingHash2D(const vector<string>& s)
```

H×W の文字列行列を前処理。

**制約**

- H≥1、全行同じ長さ。

**計算量**

- O(HW)

## get

```cpp
long long get(int x1, int y1, int x2, int y2) const
```

行 [x1,x2)、列 [y1,y2) のハッシュ。

**制約**

- 0≤x1≤x2≤H、0≤y1≤y2≤W。同じ形状の領域を比較する。

**計算量**

- O(1)

## 全体の計算量・メモリ

構築・空間 O(HW)、取得 O(1)。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/rolling_hash_2d.cpp"
int main(){
	RollingHash2D rh({"aba","aba"});
	cout << (rh.get(0,0,1,3) == rh.get(1,0,2,3)) << endl; // 1
}
```
