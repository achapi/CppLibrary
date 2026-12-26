---
title: "data_structure/LiChaoTree_online.cpp"
documentation_of: //data_structure/LiChaoTree_online.cpp
---

整数座標を事前列挙せず直線追加と最小値取得を行う動的 Li Chao Tree。

`#include "data_structure/LiChaoTree_online.cpp"`

## 共通の制約・注意点

座標範囲は $-10^9 \le x \le 10^9$、$\mathrm{INF}=2^{62}$。評価の積・和が long long に収まり INF 未満となること。座標圧縮版と同名で併用不可。

## コンストラクタ

```cpp
LiChaoTree()
```

空の木を作ります。

**制約**

- なし。

**計算量**

- $O(1)$

## add_line

```cpp
void add_line(Line f)
```

f={a,b} を全域に追加します。

**制約**

- すべての評価値は long long に収まり INF 未満。

**計算量**

- $O(\log C)$

## get

```cpp
long long get(long long x)
```

x における最小値。空なら INF。

**制約**

- $L \le x \lt R$。
- 実装既定は $-10^9 \le x \le 10^9$。

**計算量**

- $O(\log C)$

## 全体の計算量・メモリ

追加・取得 $O(\log C)$、C は座標幅。追加 Q 回の空間 $O(Q \log C)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/LiChaoTree_online.cpp"
int main(){
	LiChaoTree tr;
	tr.add_line({2, 1});
	cout << tr.get(3) << endl; // 7
}
```
