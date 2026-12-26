---
title: "data_structure/LiChaoTree.cpp"
documentation_of: //data_structure/LiChaoTree.cpp
---

問い合わせ座標を事前に列挙する Li Chao Tree。区間で有効な一次関数を追加し、点の最小値を取得します。

`#include "data_structure/LiChaoTree.cpp"`

## 共通の制約・注意点

座標は非空、昇順・重複なし。p は登録済み座標。外部の long long INF を include 前に定義し、評価値より十分大きくする。積・和のオーバーフローに注意。オンライン版とは同名で併用不可。

## コンストラクタ

```cpp
LiChaoTree(vector<long long> x)
```

問い合わせ座標を指定して空の木を作ります。

**制約**

- x は非空、昇順、重複なし。

**計算量**

- $O(M)$

## add_segment

```cpp
void add_segment(long long l, long long r, long long a, long long b)
```

$l \le \text{座標} \lt r$ の範囲に直線 $ax+b$ を追加。

**制約**

- $l \le r$。
- 評価値は long long に収まり INF 未満。

**計算量**

- $O(\log^2 M)$

## add_line

```cpp
void add_line(int k, int l, int r, Line f)
```

全座標への追加は tr.add_line(1, 0, tr.n, {a,b})。内部用の引数 k,l,r を直接取ります。

**制約**

- 全域追加時 $k=1$,$l=0$,$r=M$。

**計算量**

- $O(\log M)$

## get

```cpp
long long get(long long p)
```

p における有効直線の最小値。存在しなければ INF。

**制約**

- p は x に含まれる。

**計算量**

- $O(\log M)$

## 全体の計算量・メモリ

M を座標数として構築 $O(M)$、直線追加・取得 $O(\log M)$、線分追加 $O(\log^2 M)$、空間 $O(M)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
const long long INF = 1LL << 62;
#include "data_structure/LiChaoTree.cpp"
int main(){
	LiChaoTree tr({0, 1, 2});
	tr.add_segment(0, 3, 2, 1);
	cout << tr.get(2) << endl; // 5
}
```
