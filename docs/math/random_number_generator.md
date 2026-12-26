---
title: "math/random_number_generator.cpp"
documentation_of: //math/random_number_generator.cpp
---

mt19937 を使う競技プログラミング向け疑似乱数生成器です。

`#include "math/random_number_generator.cpp"`

## 共通の制約・注意点

一様整数の範囲は int に収まること。$0 \le p \le 1$。AVX2/GCC 固有 pragma があるので対応環境向け。暗号用途には使用しない。

## コンストラクタ

```cpp
Rand()
```

random_device で初期化。

**制約**

- 対応環境。

**計算量**

- $O(1)$

## seed

```cpp
void seed();
void seed(const uint_fast32_t seed_);
```

ランダムまたは指定シードで再初期化。

**制約**

- seed_ は指定型の範囲。

**計算量**

- $O(1)$

## operator()

```cpp
uint_fast32_t operator()();
int_fast32_t operator()(const int_fast32_t max_);
int_fast32_t operator()(const int_fast32_t min_, const int_fast32_t max_);
```

生の乱数、$[0,\mathrm{max\_})$ の一様乱数、両端を含む範囲の一様乱数。$\mathrm{max\_} \le 0$ の一引数形式では0。

**制約**

- 分布範囲は int に収まる。

**計算量**

- 期待 $O(1)$

## randBool

```cpp
bool randBool(const double probability_);
bool randBool();
```

指定確率、または1/2で true。

**制約**

- $0 \le \mathrm{probability\_} \le 1$

**計算量**

- 期待 $O(1)$

## rnd

```cpp
static thread_local Rand rnd;
```

グローバルの生成器。

**制約**

- なし。

**計算量**

- $O(1)$

## 全体の計算量・メモリ

乱数1個あたり期待 $O(1)$、状態空間 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/random_number_generator.cpp"
int main(){
	rnd.seed(334);
	int x = rnd(10); // 0..9
	bool b = rnd.randBool(0.25);
}
```
