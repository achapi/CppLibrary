---
title: "data_structure/dual_segment_tree.cpp"
documentation_of: //data_structure/dual_segment_tree.cpp
---

作用の合成を保持する双対セグメント木。区間更新と一点での合成結果を取得します。

`#include "data_structure/dual_segment_tree.cpp"`

## 共通の制約・注意点

F はモノイド、composition(f,g) は f∘g（g を先に適用）、id は単位元。0≤l≤r≤N、0≤p<N。値そのものは保持しません。

## コンストラクタ

```cpp
dual_segtree<F, composition, id> tr(int N)
```

長さ N、すべて id() の列を構築します。

**制約**

- N≥0。composition(f,g) は f∘g、id は単位元。

**計算量**

- O(N+1)

## apply

```cpp
void apply(int l, int r, F f)
```

区間に新しい作用 f を合成します。

**制約**

- 0 ≤ l ≤ r ≤ N

**計算量**

- O(log(N+1))

## get

```cpp
F get(int p)
```

p に適用された累積作用を返します。

**制約**

- 0 ≤ p < N

**計算量**

- O(log(N+1))

## 全体の計算量・メモリ

構築 O(N)、各操作 O(log N)（合成 O(1) 前提）、空間 O(N)。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/dual_segment_tree.cpp"
long long comp(long long f, long long g){ return f + g; }
long long id(){ return 0; }
int main(){
	dual_segtree<long long, comp, id> tr(5);
	tr.apply(1, 4, 3);
	cout << tr.get(2) << endl; // 3
}
```
