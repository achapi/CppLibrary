---
title: "string/trie.cpp"
documentation_of: //string/trie.cpp
---

## 概要

文字列の多重集合を Trie で保持し、完全一致・前方一致・最大 LCP・ノード遷移を扱います。

## API

- `Trie<M=26, BASE='a'>(n=1)` — 空の Trie。n はノード容量の予約数であり上限ではない。
- `int insert(const string& s)` — s を1個追加し、終端ノード番号を返す。
- `bool erase(const string& s)` — s を1個削除。存在しなければ false。
- `int count(const string& s)` / `count(int v)` — s またはノード v の終端登録数。
- `int prefix_count(const string& s)` / `prefix_count(int v)` — s またはノード v の接頭辞を持つ登録数。
- `int find(const string& s)` — 有効な接頭辞のノード番号、なければ -1。空文字列は根0。
- `int next(int v, char c)` — c への有効な子ノード、なければ -1。
- `int lcp(const string& s)` — 登録文字列との最大 LCP 長（空集合は0）。
- `int size()` — 重複を含む登録数。

## 制約・注意点

文字は BASE から M 種類の連続した文字に限定。ノード番号は insert/find/next の戻り値または根0（-1 も count/prefix_count/next で使用可）。空文字列・重複登録可。削除後もノードのメモリは保持する。

## 計算量

文字列操作は O(|s|)（M を固定とした償却時間、insert は新規ノード初期化に O(M)）、next・ノード番号指定の count/prefix_count・size は O(1)。空間 O(MV)、V はこれまで作ったノード数。

## 使用例

インクルード: `#include "string/trie.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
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
```
