---
title: "math/matrix.cpp"
documentation_of: //math/matrix.cpp
---

通常の行列積、累乗、行列式。

`#include "math/matrix.cpp"`

## 共通の制約・注意点

積は内側次元が一致。累乗・行列式は正方、$k \ge 0$。T の T{}=0。行列式は非零要素で割れる体（modint 等）向けで整数除算では一般に不可。

## コンストラクタ

```cpp
matrix(int h = 0, int w = 0)
```

$h \times w$ 零行列。

**制約**

- $h,w \ge 0$

**計算量**

- $O(hw+h)$

## operator[]

```cpp
vector<T>& operator[](int i);
const vector<T>& operator[](int i) const;
```

行への参照を返す。

**制約**

- $0 \le i \lt h$

**計算量**

- $O(1)$

## identity

```cpp
static matrix identity(int n)
```

n 次単位行列。

**制約**

- $n \ge 0$

**計算量**

- $O(n^2)$

## operator*

```cpp
friend matrix operator*(const matrix& x, const matrix& y);
```

行列積。

**制約**

- $x_w=y_h$。

**計算量**

- $O(x_{h} \cdot x_{w} \cdot y_{w}+x_{h} \cdot y_{w})$

## pow

```cpp
matrix pow(long long n) const
```

正方行列の n 乗、0乗は単位行列。

**制約**

- $h=w$、$n \ge 0$。

**計算量**

- $O(h^3 \log(n+1)+h^2)$

## determinant

```cpp
T determinant() const
```

行列式。特異なら0。

**制約**

- $h=w$、非零要素で割れる体。

**計算量**

- $O(h^3)$

## 全体の計算量・メモリ

$h \times w$ の構築 $O(hw)$、$h \times k$ と $k \times w$ の積 $O(hkw)$、正方 n の累乗 $O(n^3 \log(k+1)+n^2)$、行列式 $O(n^3)$、空間 $O(n^2)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "math/matrix.cpp"
int main(){
	matrix<atcoder::modint998244353> a(2,2);
	a[0][0]=a[0][1]=a[1][0]=1;
	cout << a.pow(5)[0][1].val() << endl; // 5
}
```
