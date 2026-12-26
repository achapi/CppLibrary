---
title: "string/trie.cpp"
documentation_of: //string/trie.cpp
---

文字列の多重集合を Trie で保持し、完全一致・前方一致・最大 LCP・ノード遷移を扱います。

`#include "string/trie.cpp"`

## 共通の制約・注意点

文字は BASE から M 種類の連続した文字に限定。ノード番号は insert/find/next の戻り値または根0（-1 も count/prefix_count/next で使用可）。空文字列・重複登録可。削除後もノードのメモリは保持する。

## コンストラクタ

```cpp
Trie<M, BASE> tr(int n = 1);
```

空の Trie を作ります。M は文字種数、BASE は最小文字。既定値 $M=26$, BASE='a'。n はノード容量の予約数であり、登録文字列数の上限ではありません。

**制約**

- $M \ge 1$、$n \ge 0$、文字の範囲が char に収まる。

**計算量**

- $O(1)$（M固定、領域予約を除く）

## insert

```cpp
int insert(const string& s)
```

s を1個追加して終端ノード番号を返す。登録済みの文字列も重複して登録できる。

**制約**

- s は有効文字のみ。

**計算量**

- 償却 $O(\lvert s\rvert+1)$（M固定）

## erase

```cpp
bool erase(const string& s)
```

s を1個削除し、成功なら true。未登録なら何もせず false。

**制約**

- s は有効文字のみ。

**計算量**

- $O(\lvert s\rvert+1)$

## count

```cpp
int count(const string& s) const;
int count(int v) const;
```

完全一致する登録文字列数。または v を終端とする登録数。$v=-1$ では0。

**制約**

- s は有効文字のみ、v は有効なノード番号または -1。

**計算量**

- 文字列版 $O(\lvert s\rvert+1)$、ノード版 $O(1)$

## prefix_count

```cpp
int prefix_count(const string& s) const;
int prefix_count(int v) const;
```

s またはノード v の接頭辞を持つ登録文字列数。空文字列は全登録数。$v=-1$ では0。

**制約**

- s は有効文字のみ、v は有効なノード番号または -1。

**計算量**

- 文字列版 $O(\lvert s\rvert+1)$、ノード版 $O(1)$

## find

```cpp
int find(const string& s) const
```

s に対応する有効な接頭辞のノード番号。存在しなければ -1。空文字列は根0。

**制約**

- s は有効文字のみ。

**計算量**

- $O(\lvert s\rvert+1)$

## next

```cpp
int next(int v, char c) const
```

v から c で遷移できる有効な子ノード番号。なければ -1。$v=-1$ でも -1。

**制約**

- v は有効なノード番号または -1、$\mathrm{BASE} \le c \lt \mathrm{BASE}+M$。

**計算量**

- $O(1)$

## lcp

```cpp
int lcp(const string& s) const
```

s と登録文字列の最長共通接頭辞長の最大値。空集合では0。

**制約**

- s は有効文字のみ。

**計算量**

- $O(\lvert s\rvert+1)$

## size

```cpp
int size() const
```

重複を含む登録文字列数。

**制約**

- なし。

**計算量**

- $O(1)$

## 全体の計算量・メモリ

文字列操作は $O(\lvert s\rvert)$（M を固定とした償却時間、insert は新規ノード初期化に $O(M)$）、next・ノード番号指定の count/prefix_count・size は $O(1)$。空間 $O(MV)$、V はこれまで作ったノード数。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/trie.cpp"
int main(){
	Trie trie;
	trie.insert("abc");
	trie.insert("abd");
	trie.insert("abc");
	cout << trie.count("abc") << endl; // 2
	cout << trie.prefix_count("ab") << endl; // 3
	cout << trie.lcp("abe") << endl; // 2
	int v = trie.find("ab");
	cout << trie.count(trie.next(v, 'c')) << endl; // 2
	Trie<10, '0'> digits;
	assert(trie.erase("abc"));
	assert(trie.count("abc") == 1);
}
```
