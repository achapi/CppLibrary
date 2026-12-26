---
title: "string/run_length_encoding.cpp"
documentation_of: //string/run_length_encoding.cpp
---

連続する同じ値を (値,個数) に圧縮します。

`#include "string/run_length_encoding.cpp"`

## 共通の制約・注意点

空列可。ベクタ版の値は int に変換されるため、intで表現可能な値を使う。等値比較可能であること。

## RLE（文字列）

```cpp
vector<pair<char, int>> RLE(string S);
```

同じ文字が連続する区間を (文字,長さ) に圧縮する。

**制約**

- 空文字列可。

**計算量**

- $O(N)$

## RLE（整数列）

```cpp
template <class T> vector<pair<int, int>> RLE(vector<T> A);
```

同じ値の連続区間を (値,長さ) に圧縮する。

**制約**

- 値が int に変換可能、等値比較可能。

**計算量**

- $O(N)$

## 全体の計算量・メモリ

$O(N)$、空間 $O(N)$（入力コピー込み）。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/run_length_encoding.cpp"
int main(){
	auto a = RLE(string("aaabbc")); // {('a',3),('b',2),('c',1)}
}
```
