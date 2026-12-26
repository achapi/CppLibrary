---
title: "data_structure/wavelet_matrix.cpp"
documentation_of: //data_structure/wavelet_matrix.cpp
---

非負整数列について区間内の出現数・順位を求める Wavelet Matrix。

`#include "data_structure/wavelet_matrix.cpp"`

## 共通の制約・注意点

$1 \le H \le 31$、A と x は $0\le \text{値}\lt 2^H$。$0 \le L \lt R \le N$、$0 \le k \lt R-L$。

## コンストラクタ

```cpp
Wavelet_Matrix(int H, vector<int> A)
```

H ビット整数列から構築。

**制約**

- $1 \le H \le 31$、$0 \le A_{i} \lt 2^H$。

**計算量**

- $O(NH)$

## rank

```cpp
int rank(int L, int R, int x)
```

区間中の x の個数。

**制約**

- $0 \le L \lt R \le N$、$0 \le x \lt 2^H$

**計算量**

- $O(H)$

## count_less

```cpp
int count_less(int L, int R, int x)
```

x より小さい値の個数。

**制約**

- $0 \le L \lt R \le N$、$0 \le x \lt 2^H$

**計算量**

- $O(H)$

## kth_smallest

```cpp
int kth_smallest(int L, int R, int k)
```

k 番目に小さい値。k は0-indexed。

**制約**

- $0 \le L \lt R \le N$、$0 \le k \lt R-L$

**計算量**

- $O(H)$

## 全体の計算量・メモリ

構築・空間 $O(NH)$、各取得 $O(H)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/wavelet_matrix.cpp"
int main(){
	Wavelet_Matrix wm(3, {3, 1, 3, 2});
	cout << wm.rank(0, 4, 3) << endl; // 2
	cout << wm.kth_smallest(0, 4, 1) << endl; // 2
}
```
