---
title: "data_structure/weighted_union_find.cpp"
documentation_of: //data_structure/weighted_union_find.cpp
---

頂点間のポテンシャル差を保持する Union-Find。

`#include "data_structure/weighted_union_find.cpp"`

## 共通の制約・注意点

0≤x,y<n。T は加減算・符号反転・等値比較可能。T{} は加算単位元。

## コンストラクタ

```cpp
explicit weighted_union_find(int n)
```

n 個の独立した頂点を作り、ポテンシャル差を0で初期化。

**制約**

- n≥0。

**計算量**

- O(n)

## leader

```cpp
int leader(int x)
```

x の代表元を返す。

**制約**

- 0≤x<n

**計算量**

- 償却 O(α(n))

## same

```cpp
bool same(int x, int y)
```

同一成分なら true。

**制約**

- 0≤x,y<n

**計算量**

- 償却 O(α(n))

## potential

```cpp
T potential(int x)
```

現在の代表元を基準とした x のポテンシャルを返す。

**制約**

- 0≤x<n

**計算量**

- 償却 O(α(n))

## merge

```cpp
bool merge(int x, int y, T d)
```

potential(y)-potential(x)=d という制約を追加し、矛盾がなければ true。既に同一成分で条件を満たす場合も true。

**制約**

- 0≤x,y<n

**計算量**

- 償却 O(α(n))

## diff

```cpp
optional<T> diff(int x, int y)
```

同一成分なら potential(y)-potential(x)、非連結なら nullopt。

**制約**

- 0≤x,y<n

**計算量**

- 償却 O(α(n))

## 全体の計算量・メモリ

構築 O(N)、各操作償却 O(α(N))、空間 O(N)。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/weighted_union_find.cpp"
int main(){
	weighted_union_find<long long> uf(3);
	uf.merge(0, 1, 5);
	uf.merge(1, 2, -2);
	cout << uf.diff(0, 2).value() << endl; // 3
}
```
