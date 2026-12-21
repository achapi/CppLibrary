---
title: "math/random_number_generator.cpp"
documentation_of: //math/random_number_generator.cpp
---

## 概要

mt19937 を使う競技プログラミング向け疑似乱数生成器です。

## API

- `Rand()` — random_device で初期化。
- `seed()` / `seed(s)` — ランダム / 指定シードで再初期化。
- `rnd()` — 生の32ビット乱数。
- `rnd(max)` — [0,max) の一様整数（max≤0 は0）。
- `rnd(min,max)` — 両端を含む一様整数（順序は自動調整）。
- `randBool(p)` / `randBool()` — 確率p / 1/2で true。
- `rnd` — thread_local の Rand インスタンス。

## 制約・注意点

一様整数の範囲は int に収まること。0≤p≤1。AVX2/GCC 固有 pragma があるので対応環境向け。暗号用途には使用しない。

## 計算量

乱数1個あたり期待 O(1)、状態空間 O(1)。

## 使用例

インクルード: `#include "math/random_number_generator.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
rnd.seed(334);
int x = rnd(10); // 0..9
bool b = rnd.randBool(0.25);
```
