---
title: "data_structure/wavelet_matrix.cpp"
documentation_of: //data_structure/wavelet_matrix.cpp
---

## 概要

非負整数列について区間内の出現数・順位を求める Wavelet Matrix。

## API

- `Wavelet_Matrix(H,A)` — H ビット整数列から構築。
- `rank(L,R,x)` — x の個数。
- `count_less(L,R,x)` — x 未満の個数。
- `kth_smallest(L,R,k)` — 0-indexed の k 番目に小さい値。

## 制約・注意点

1≤H≤31、A と x は 0≤値<2^H。0≤L<R≤N、0≤k<R-L。

## 計算量

構築・空間 O(NH)、各取得 O(H)。

## 使用例

インクルード: `#include "data_structure/wavelet_matrix.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
Wavelet_Matrix wm(3, {3, 1, 3, 2});
cout << wm.rank(0, 4, 3) << endl; // 2
cout << wm.kth_smallest(0, 4, 1) << endl; // 2
```
