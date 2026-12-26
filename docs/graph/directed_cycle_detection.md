---
title: "graph/directed_cycle_detection.cpp"
documentation_of: //graph/directed_cycle_detection.cpp
---

DFS で有向閉路を1つ復元します。

`#include "graph/directed_cycle_detection.cpp"`

## 共通の制約・注意点

有効な頂点番号。全辺追加後に solve を一度呼ぶ。再帰深さに注意。

## コンストラクタ

```cpp
CycleDetection(int N)
```

空の有向グラフ。

**制約**

- $N \ge 0$

**計算量**

- $O(N)$

## add_edge

```cpp
void add_edge(int u, int v)
```

$u\to v$ を追加。辺IDは登録順。

**制約**

- $0 \le u,v \lt N$

**計算量**

- 償却 $O(1)$

## solve

```cpp
vector<int> solve()
```

閉路上の辺IDを順に返す。存在しなければ空。

**制約**

- 全辺追加後1回のみ。

**計算量**

- $O(N+M)$

## 全体の計算量・メモリ

$O(N+M)$、空間 $O(N+M)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "graph/directed_cycle_detection.cpp"
int main(){
	CycleDetection cd(2);
	cd.add_edge(0,1); cd.add_edge(1,0);
	auto e = cd.solve(); // {0,1}
}
```
