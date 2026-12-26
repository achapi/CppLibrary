---
title: "data_structure/dual_segment_tree.cpp"
documentation_of: //data_structure/dual_segment_tree.cpp
---

作用の合成を保持する双対セグメント木。区間更新と一点での合成結果を取得します。

`#include "data_structure/dual_segment_tree.cpp"`

## 共通の制約・注意点

F はモノイド、composition(f,g) は f∘g（g を先に適用）、id は単位元。$0 \le l \le r \le N$、$0 \le p \lt N$。値そのものは保持しません。

## コンストラクタ

```cpp
dual_segtree<F, composition, id> tr(int N)
```

長さ N、すべて id() の列を構築します。

**制約**

- $N \ge 0$。
- composition(f,g) は f∘g、id は単位元。

**計算量**

- $O(N+1)$

## apply

```cpp
void apply(int l, int r, F f)
```

半開区間 $[l, r)$ に新しい作用 f を合成します。$l = r$ のときは何もしません。

**制約**

- $0 \le l \le r \le N$

**計算量**

- $O(\log(N+1))$

## get

```cpp
F get(int p)
```

p に適用された累積作用を返します。

**制約**

- $0 \le p \lt N$

**計算量**

- $O(\log(N+1))$

## 全体の計算量・メモリ

構築 $O(N)$、各操作 $O(\log N)$（合成 $O(1)$ 前提）、空間 $O(N)$。

## 使用例（区間加算）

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

## 使用例（区間代入・C++20）

キャプチャなしのラムダ式を直接渡せます。ここでは -1 を未更新の印として予約し、0 以上の整数を代入します。

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/dual_segment_tree.cpp"
int main(){
	dual_segtree<
		int,
		[](int f, int g) -> int {
			return f == -1 ? g : f;
		},
		[]() -> int {
			return -1;
		}
	> seg(5);
	seg.apply(1, 5, 10);
	seg.apply(2, 4, 20);
	cout << seg.get(0) << endl; // -1
	cout << seg.get(3) << endl; // 20
	cout << seg.get(4) << endl; // 10
}
```
