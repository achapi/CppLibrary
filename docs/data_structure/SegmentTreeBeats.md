---
title: "data_structure/SegmentTreeBeats.cpp"
documentation_of: //data_structure/SegmentTreeBeats.cpp
---

区間 chmin / chmax / 加算 / 和を扱う Segment Tree Beats。

`#include "data_structure/SegmentTreeBeats.cpp"`

## 共通の制約・注意点

$0 \le l \le r \le N$。値・和・計算途中が long long 内、値は番兵 ±$2^{60}$ を超えないこと。

## コンストラクタ

```cpp
SegmentTreeBeats(vector<long long> a)
```

初期列から構築。

**制約**

- $N \ge 1$。

**計算量**

- $O(N)$

## chmin

```cpp
void chmin(int a, int b, long long x)
```

区間 $[a,b)$ の各 v を min(v,x) に変更。

**制約**

- $0 \le a \le b \le N$。
- x は番兵範囲内。

**計算量**

- 償却計算量はページ末尾参照。

## chmax

```cpp
void chmax(int a, int b, long long x)
```

区間 $[a,b)$ の各 v を max(v,x) に変更。

**制約**

- $0 \le a \le b \le N$。
- x は番兵範囲内。

**計算量**

- 償却計算量はページ末尾参照。

## add

```cpp
void add(int a, int b, long long x)
```

区間 $[a,b)$ に x を加算。

**制約**

- $0 \le a \le b \le N$。
- 更新後も値・和は表現可能。

**計算量**

- $O(\log N)$

## sum

```cpp
long long sum(int a, int b)
```

区間和を返す。空区間は0。

**制約**

- $0 \le a \le b \le N$

**計算量**

- $O(\log N)$

## 全体の計算量・メモリ

構築・空間 $O(N)$。加算・和は通常 $O(\log N)$、上下限制約を含む全操作の一般的な償却計算量は $O((N+Q) \log^2 N)$（単発の最悪は $O(N)$）。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/SegmentTreeBeats.cpp"
int main(){
	SegmentTreeBeats tr({1, 5, 3});
	tr.chmin(0, 3, 4);
	cout << tr.sum(0, 3) << endl; // 8
}
```
