---
title: "utility/enumerate_polyominoes.cpp"
documentation_of: //utility/enumerate_polyominoes.cpp
---

K 個の正方形が辺でつながった固定ポリオミノを全列挙します。平行移動のみ同一視し、回転・反転は別。

`#include "utility/enumerate_polyominoes.cpp"`

## enumerate

```cpp
vector<vector<pair<int, int>>> enumerate(int K);
```

各形状を座標の昇順列で返す。$K \le 0$ なら空。

**制約**

- K は小さい整数。
- 各形状の x,y 最小値は0。
- 指数的に増えるため大きなKは不可。

**計算量**

- $P_k$ を k マスの形状数とすると時間 $O(\sum_{k \lt K} P_k k^2 \log(k P_{k+1}))$ 程度、空間 $O(K P_K)$ 程度。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "utility/enumerate_polyominoes.cpp"
int main(){
	auto p = enumerate(2); // 横と縦の2形状
}
```
