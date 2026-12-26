---
title: "template/submission_template.cpp"
documentation_of: //template/submission_template.cpp
---

提出用の部品集。ACL、入出力補助、方向配列、型別名などをまとめています。

このファイルは提出用コード断片です。通常のライブラリとは利用方法が異なります。

## 共通の制約・注意点

このファイルは選択式のテンプレート断片です。同名の型別名・方向配列が複数あるので必要なものだけ残す。ローカル debug と Boost の include パス、GCC 固有の pragma は環境に合わせること。main も書き換えて使う。

## chmax

```cpp
template <class T> bool chmax(T& a, const T& b);
```

$a \lt b$ なら $a=b$ として true、その他は false。

**制約**

- 比較と代入が可能。

**計算量**

- $O(1)$

## chmin

```cpp
template <class T> bool chmin(T& a, const T& b);
```

$b \lt a$ なら $a=b$ として true。

**制約**

- 比較と代入が可能。

**計算量**

- $O(1)$

## all

```cpp
#define all(...) begin(__VA_ARGS__), end(__VA_ARGS__)
```

範囲の始点と終点をまとめて展開。

**制約**

- begin,end が使えること。

**計算量**

- $O(1)$

## その他

```cpp
int dx[4], dy[4];
using Pair = pair<long long, int>;
```

方向配列、型別名、入出力補助等を必要に応じ選択。

**制約**

- 4方向と8方向、mint と Graph の候補は重複定義しない。

**計算量**

- —

## 全体の計算量・メモリ

chmax/chmin $O(1)$（型の比較・代入が定数時間の場合）。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
template <class T> bool chmax(T& a, const T& b){
	if (a < b){
		a = b;
		return true;
	}
	return false;
}
int main(){
	int ans = 0;
	chmax(ans, 5);
	cout << ans << endl; // 5
}
```

テンプレートの必要な部品だけ取り出す例です。
