---
title: "math/formal_power_series.cpp"
documentation_of: //math/formal_power_series.cpp
---

多項式・形式的冪級数を係数の昇冪順で保持する `vector<T>` 派生型。乗算は利用者が設定します。

`#include "math/formal_power_series.cpp"`

## 共通の制約・注意点

T は体に相当する型（通常 modint）。除算・積分で必要な逆元を持つこと。逆・log・exp・sqrt は非空入力、$\mathrm{deg} \ge 1$。平方根の一般の非1定数項には非対応。除算の除数は非零で末尾0を除いておく。pow は元の長さを超える精度を保証せず、零級数の0乗にも注意。乗算前に set_fft を呼ぶ。

## コンストラクタ

```cpp
template <typename T> struct FormalPowerSeries : vector<T>;
```

`vector<T>` と同様に構築し、係数は昇冪順。以下 P=`FormalPowerSeries<T>`。

**制約**

- T は必要な体演算を持つ型。

**計算量**

- 長さnなら $O(n)$

## set_fft / get_mult

```cpp
static void set_fft(MULT f);
static MULT& get_mult();
```

MULT=`function<P(P,P)>` を型ごとに登録・取得。

**制約**

- 乗算する前に乗算オラクルを設定。

**計算量**

- $O(1)$（関数コピーの費用を除く）

## 四則演算

```cpp
P operator+(const P& r) const;
P operator-(const P& r) const;
P operator*(const P& r) const;
P operator/(const P& r) const;
P operator%(const P& r) const;
```

加減乗算および多項式の商と余り。+,-,* は T との演算および代入版も用意。

**制約**

- 除数は非零、最高次係数可逆、末尾0を除く。

**計算量**

- 加減算 $O(n+m)$、乗除・剰余 $O(M(n+m))$

## shrink

```cpp
void shrink()
```

末尾の0を除去。

**制約**

- なし。

**計算量**

- $O(n)$

## pre

```cpp
P pre(int sz) const
```

先頭から最大 sz 項を返す。

**制約**

- $\mathrm{sz} \ge 0$

**計算量**

- $O(\min(n,\mathrm{sz}))$

## rev

```cpp
P rev(int deg = -1) const
```

必要なら deg 項にリサイズして逆順にする。

**制約**

- $\mathrm{deg}=-1$ または $\mathrm{deg} \ge 0$。

**計算量**

- $O(\max(n,\mathrm{deg}))$

## シフト

```cpp
P operator>>(int sz) const;
P operator<<(int sz) const;
```

低次 sz 項の除去、または $x^{\mathrm{sz}}$ の乗算。

**制約**

- $\mathrm{sz} \ge 0$

**計算量**

- $O(n+\mathrm{sz})$

## diff

```cpp
P diff() const
```

微分を返す。

**制約**

- なし。

**計算量**

- $O(n)$

## integral

```cpp
P integral() const
```

定数項0の積分。

**制約**

- 1..n が可逆。

**計算量**

- $O(n)$ 回の体演算（除算含む）

## inv

```cpp
P inv(int deg = -1) const
```

$fg \equiv 1 \pmod{x^{\mathrm{deg}}}$ となる g。

**制約**

- 非空、定数項可逆。
- $\mathrm{deg}=-1$ または $\mathrm{deg} \ge 1$。

**計算量**

- $O(M(\mathrm{deg}))$

## log

```cpp
P log(int deg = -1) const
```

形式的対数。

**制約**

- $f_{0}=1$、必要な整数の逆元が存在。

**計算量**

- $O(M(\mathrm{deg}))$

## exp

```cpp
P exp(int deg = -1) const
```

形式的指数関数。

**制約**

- $f_{0}=0$、必要な整数の逆元が存在。

**計算量**

- $O(M(\mathrm{deg}))$

## sqrt

```cpp
P sqrt(int deg = -1) const
```

定数項が1の平方根を計算する。先頭の0が偶数個の場合も対応。

**制約**

- 先頭の非零係数が1、2 が可逆、非空。
- 一般の平方根の判定は非対応。

**計算量**

- $O(M(\mathrm{deg}))$

## pow

```cpp
P pow(int64_t k, int deg = -1) const
```

非負整数乗。既定精度は元の長さ。

**制約**

- $k \ge 0$、$i \cdot k$ が表現可能。
- 零級数の0乗や元の長さを超える精度には注意。

**計算量**

- $O(M(n)+\log(k+1))$ 程度

## eval（注意）

```cpp
T eval(T x) const
```

一点評価を意図するが、現実装の const 関数内部で T& を束縛するため呼び出し時にコンパイルエラーとなり得る。

**制約**

- 利用には const T& への修正が必要。

**計算量**

- 修正後 $O(n)$

## 全体の計算量・メモリ

乗算 M(N)、加減算・微積分・シフト $O(N)$、逆級数は Newton 法 $O(M(N))$（通常の高速畳み込み仮定）、商・剰余 $O(M(N))$ 程度、log/exp/sqrt/pow は $O(M(N))$ 程度（同仮定、実装の精度制約あり）。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "math/formal_power_series.cpp"
int main(){
	using P = FormalPowerSeries<atcoder::modint998244353>;
	P::set_fft([](P a, P b){
		auto c = atcoder::convolution(a,b);
		return P(c.begin(),c.end());
	});
	P f = {1,2}, g = {3,4};
	P h = f*g; // {3,10,8}
	for (auto x : h){
		cout << x.val() << ' ';
	}
	cout << endl; // 3 10 8
}
```
