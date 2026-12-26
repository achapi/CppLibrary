---
title: "math/lagrange_interpolation.cpp"
documentation_of: //math/lagrange_interpolation.cpp
---

ラグランジュ補間で多項式の一点評価または係数を求めます。素数 p を法とする mint を事前に定義してください。

`#include "math/lagrange_interpolation.cpp"`

## lagrange_interpolation

```cpp
mint lagrange_interpolation(const vector<mint>& y, mint x);
```

$f(x)$。既知の評価点でも可。

**制約**

- 素数法 p の mint を事前定義。
- $1 \le n \le p$。
- 元多項式の次数は $n$ 未満であること。

**計算量**

- $O(n+\log p)$、空間 $O(n)$。

## 任意の n 点から係数を復元

```cpp
vector<mint> lagrange_interpolation(const vector<mint>& x, const vector<mint>& y);
```

$f(x_i) = y_i$ を満たす次数 $n-1$ 以下の多項式の係数を定数項から昇べき順に n 個返します。

**制約**

- $1 \le n = \lvert x\rvert = \lvert y\rvert \le p$。
- x の要素は法 p で相異なること。

**計算量**

- $O(n^2 + n \log p)$、空間 $O(n)$。

## 法 p の全 p 点から係数を復元

```cpp
vector<mint> lagrange_interpolation(const vector<mint>& y);
```

$f(i) = y_i$ を満たす次数 $p-1$ 以下の多項式の係数を定数項から昇べき順に p 個返します。
各点の基底多項式 $1-(X-i)^{p-1}$ を展開して加算します。定数項は $y_0$ です。

**制約**

- $\lvert y\rvert=p$。
- y の値は任意。

**計算量**

- $O(p^2)$、空間 $O(p)$。除算は使いません。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/lagrange_interpolation.cpp"
int main(){
	vector<mint> y = {0, 1, 4}; // f(x)=x^2
	cout << lagrange_interpolation(y, 5).val() << endl; // 25
	vector<mint> x = {0, 2, 5}, v = {3, 11, 38};
	vector<mint> b = lagrange_interpolation(x, v); // {3, 2, 1}
}
```

### 全点からの復元（ABC137 F）

[ABC137 F](https://atcoder.jp/contests/abc137/tasks/abc137_f) は AtCoder で AC 確認済みです。[確認用コード](https://github.com/achapi/CppLibrary/blob/main/verify/atcoder/abc137_f.test.cpp) は CI での再検証対象外です。

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint;
#include "math/lagrange_interpolation.cpp"
int main(){
	mint::set_mod(5);
	vector<mint> y = {3, 1, 1, 3, 2};
	vector<mint> b = lagrange_interpolation(y); // {3, 2, 1, 0, 0}
}
```
