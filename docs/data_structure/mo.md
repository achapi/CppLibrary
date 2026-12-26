---
title: "data_structure/mo.cpp"
documentation_of: //data_structure/mo.cpp
---

オフライン区間クエリを Mo の順序で処理します。

`#include "data_structure/mo.cpp"`

## 共通の制約・注意点

$0 \le l \le r \le n$。呼び出し前のデータ構造は空区間 $[0,0)$ の状態。クエリは全て先に登録。

## コンストラクタ

```cpp
explicit mo_algorithm(int n)
```

長さ n の列に対する空のクエリ集合を作成。

**制約**

- $n \ge 0$。

**計算量**

- $O(1)$

## add_query

```cpp
void add_query(int l, int r)
```

半開区間を登録。IDは登録順に0から付く。

**制約**

- $0 \le l \le r \le n$

**計算量**

- 償却 $O(1)$

## run

```cpp
template <class AL, class AR, class EL, class ER, class OUT>
void run(AL add_left, AR add_right, EL erase_left, ER erase_right, OUT out) const
```

区間の端に追加・削除するたび添字を通知し、区間完成時 out(id) を呼びます。

**制約**

- 全てのクエリを事前登録し、初期状態を空区間 $[0,0)$ にする。

**計算量**

- コールバック $O(1)$ として $O(Q \log(Q+1)+N\sqrt{Q}+Q)$

## 全体の計算量・メモリ

Q クエリなら $O(Q \log Q + N\sqrt{Q} + Q)$ 回程度の端移動・ソート（$O(1)$ のコールバックを仮定）、空間 $O(Q)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/mo.cpp"
int main(){
	mo_algorithm mo(3);
	mo.add_query(0, 2);
	int len = 0;
	auto add = [&](int i){ len++; };
	auto del = [&](int i){ len--; };
	mo.run(add, add, del, del, [&](int id){ cout << len << endl; }); // 2
}
```
