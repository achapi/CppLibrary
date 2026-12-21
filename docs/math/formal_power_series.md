---
title: "math/formal_power_series.cpp"
documentation_of: //math/formal_power_series.cpp
---

## 概要

多項式・形式的冪級数を係数の昇冪順で保持する vector<T> 派生型。乗算は利用者が設定します。

## API

- `FormalPowerSeries<T>(...)` — vector と同じコンストラクタ。
- `set_fft(f)` — 乗算関数 P(P,P) を型ごとに登録。`get_mult()` で現在の設定取得。
- `+,-,*`（係数型のスカラーまたは級数）、`/,%`（多項式の商・余り）、各代入演算、単項マイナス。
- `shrink()` — 末尾の0を除く。`pre(k)` — 先頭最大k項。`rev(k=-1)` — 必要ならk項に調整して反転。
- `<<k`, `>>k` — x^k を掛ける、または低次k項を落とす。
- `diff()`, `integral()` — 微分、定数項0の積分。
- `inv(deg=-1)` — 逆級数（定数項が可逆）。`log(deg=-1)` — 定数項1。`exp(deg=-1)` — 定数項0。
- `sqrt(deg=-1)` — 定数項1（または先頭0を除いた定数項1）の平方根の一方。
- `pow(k,deg=-1)` — 非負指数の累乗。既定の精度は元の長さ。
- `eval(x)` — 一点評価の意図だが、現実装は const 関数で T& を使うため呼び出し時にコンパイルエラーになり得る（const T& へ修正が必要）。

## 制約・注意点

T は体に相当する型（通常 modint）。除算・積分で必要な逆元を持つこと。逆・log・exp・sqrt は非空入力、deg≥1。平方根の一般の非1定数項には非対応。除算の除数は非零で末尾0を除いておく。pow は元の長さを超える精度を保証せず、零級数の0乗にも注意。乗算前に set_fft を呼ぶ。

## 計算量

乗算 M(N)、加減算・微積分・シフト O(N)、逆級数は Newton 法 O(M(N))（通常の高速畳み込み仮定）、商・剰余 O(M(N)) 程度、log/exp/sqrt/pow は O(M(N)) 程度（同仮定、実装の精度制約あり）。

## 使用例

インクルード: `#include "math/formal_power_series.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
using P = FormalPowerSeries<atcoder::modint998244353>;
P::set_fft([](P a, P b){
	auto c = atcoder::convolution(a,b);
	return P(c.begin(),c.end());
});
P f = {1,2}, g = {3,4};
P h = f*g; // {3,10,8}
```
