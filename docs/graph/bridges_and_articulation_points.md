---
title: "graph/bridges_and_articulation_points.cpp"
documentation_of: //graph/bridges_and_articulation_points.cpp
---

無向グラフの橋・関節点を lowlink で求めます。非連結グラフも可。

`#include "graph/bridges_and_articulation_points.cpp"`

## 共通の制約・注意点

頂点は 0-indexed、辺 ID は一意かつ -1 以外。深い再帰ではスタックに注意。出力順は未ソート。

## コンストラクタ

```cpp
explicit lowlink(int n)
```

n 個の頂点を作成。

**制約**

- $n \ge 0$

**計算量**

- $O(n)$

## add_edge

```cpp
void add_edge(int u, int v, int id)
```

無向辺を追加。

**制約**

- $0 \le u,v \lt n$、id は一意かつ -1 以外。

**計算量**

- 償却 $O(1)$

## build

```cpp
void build()
```

lowlink を計算して橋と関節点を求める。

**制約**

- 全辺追加後に1回だけ呼ぶ。

**計算量**

- $O(n+m)$

## 結果

```cpp
vector<int> articulation, bridges;
vector<int> ord, low;
```

関節点の頂点番号、橋の辺ID、DFS 順、lowlink 値。順序は未ソート。

**制約**

- build 済み。

**計算量**

- 各要素の参照 $O(1)$

## 全体の計算量・メモリ

$O(N+M)$、空間 $O(N+M)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "graph/bridges_and_articulation_points.cpp"
int main(){
	lowlink ll(3);
	ll.add_edge(0, 1, 0); ll.add_edge(1, 2, 1);
	ll.build(); // articulation={1}, bridges は 0,1
}
```
