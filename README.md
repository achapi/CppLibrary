ライブラリ集

[ライブラリ一覧・ソースコード・検証結果](https://achapi.github.io/CppLibrary/) | [使用方法・APIリファレンス（Markdown）](docs/)

名前に「にるれ」が含まれる人は使用料払ってください

## 構成

- `data_structure/`: データ構造・クエリ処理
- `algorithm/`: 配列・列に対するアルゴリズム
- `graph/`: グラフ
- `tree/`: 木
- `string/`: 文字列アルゴリズム
- `math/`: 数学・数論・代数
- `geometry/`: 幾何
- `utility/`: 全探索・小技
- `template/`: 提出用テンプレート
- `tools/`: 開発・検証用ツール

コードの追加・修正時は [`style.txt`](style.txt) の規約に従います。

## APIリファレンス

[各ライブラリのドキュメント](docs/) には、コンストラクタ・関数ごとに宣言、機能、制約、計算量を記載しています。使用例は原則として C++20 でそのままコンパイルできる形式です。サイトでは検証結果や展開済みソースも同じページから確認できます。

## 使い方

通常のコードでは `#include <bits/stdc++.h>` と `using namespace std;` を先に記述し、ACL が必要なら `#include <atcoder/all>` を追加してから各 `.cpp` をインクルードしてください。`mint` や `INF` などを外で定義するライブラリについては個別の説明を参照してください。特記のない添字は 0-indexed、区間は半開区間 `[l, r)` です。ローカルコンパイルでは `-I ~/CppLibrary` などでインクルードパスを指定します。

## verification-helperで検証

検証には
[`online-judge-tools/verification-helper`](https://github.com/online-judge-tools/verification-helper)
を使用します。

```sh
python3 -m venv .venv
. .venv/bin/activate
pip install -r requirements.txt
git clone --depth 1 https://github.com/atcoder/ac-library.git .ac-library
export CPLUS_INCLUDE_PATH="$PWD/.ac-library${CPLUS_INCLUDE_PATH:+:$CPLUS_INCLUDE_PATH}"
oj-verify run
```

個別に検証する場合は `oj-verify run verify/segment_add_get_min.test.cpp` のようにファイルを指定します。

`main` への push と pull request では、GitHub Actions が検証を並列実行します。`main` の全テストが通ると、[ライブラリ一覧](https://achapi.github.io/CppLibrary/)に結果が反映されます。

## 頻出ライブラリ

[公開ドキュメント](https://achapi.github.io/CppLibrary/) の各ページには、リポジトリ内の依存ファイルをすべて展開したコードを掲載しています。「コードをコピー」でそのまま貼り付けて利用できます。ACL などの外部ライブラリは別途必要です。リポジトリ本体のソースは分割して管理しています。

ACLにある `dsu`、Fenwick Tree、Segment Tree、Lazy Segment Tree、最大流、
最小費用流、SCC、Two-SAT、modint、畳み込み、suffix arrayはACLを直接使います。
このリポジトリではACLにない、または補助が必要な次の機能を提供します。

| 分類 | ライブラリ | 内容 |
|---|---|---|
| データ構造 | `weighted_union_find.cpp` | ポテンシャル付きUnion-Find |
|  | `sparse_table.cpp` | 冪等演算の静的区間取得 |
|  | `dual_segment_tree.cpp` | 区間作用・一点取得 |
|  | `binary_trie.cpp` | 集合のXOR最小値 |
|  | `BinaryTrie.cpp` | 多重集合に対応したBinary Trie |
|  | `ImplicitTreap.cpp` | 暗黙Treapによる列操作 |
|  | `LiChaoTree.cpp` | 座標圧縮Li Chao Tree |
|  | `LiChaoTree_online.cpp` | 動的Li Chao Tree |
|  | `SegmentTreeBeats.cpp` | Segment Tree Beats |
|  | `point_add_rectangle_sum.cpp` | 点加算・長方形和クエリ |
|  | `mo.cpp` | Mo's algorithm |
| グラフ | `dijkstra.cpp` | ダイクストラ法 |
|  | `bellman_ford.cpp` | ベルマンフォード法 |
|  | `warshall_floyd.cpp` | ワーシャルフロイド法 |
|  | `restore_path.cpp` | 経路復元 |
|  | `directed_cycle_detection.cpp` | 有向グラフの閉路検出 |
|  | `bridges_and_articulation_points.cpp` | 関節点・橋 |
|  | `minimum_spanning_tree.cpp` | Kruskal法 |
|  | `topological_sort.cpp` | 辞書順最小トポロジカルソート |
| 木 | `lowest_common_ancestor.cpp` | ダブリングLCA・距離・祖先ジャンプ |
|  | `heavy_light_decomposition.cpp` | パス・部分木の区間分解 |
|  | `HLD.cpp` | Heavy-Light Decomposition |
|  | `tree_diameter.cpp` | 重み付き木の直径と経路 |
| 文字列 | `z_algorithm.cpp` | Zアルゴリズム |
|  | `prefix_function.cpp` | KMP前処理 |
|  | `manacher_odd.cpp` | 奇数長の回文半径 |
|  | `enumerate_palindromes.cpp` | 全中心の最長回文長 |
|  | `suffix_array.cpp` | 接尾辞配列 |
|  | `lcp_array.cpp` | 隣接する接尾辞の最長共通接頭辞長 |
|  | `rolling_hash.cpp` | 2法のRolling Hash |
|  | `trie.cpp` | Trie・文字列の多重集合、接頭辞検索 |
| 数学 | `mul_mod.cpp` | 剰余乗算 |
|  | `pow_mod.cpp` | 累乗剰余 |
|  | `is_prime.cpp` | Miller–Rabin素数判定 |
|  | `pollard_rho.cpp` | Pollardのρ法 |
|  | `factorize.cpp` | 素因数分解 |
|  | `primes.cpp` | 線形篩 |
|  | `floor_sum.cpp` | floor_sum |
|  | `combinatorics.cpp` | 階乗、二項係数、順列 |
|  | `matrix.cpp` | 積、累乗、行列式 |
|  | `gcd_convolution.cpp` | GCD convolution |
|  | `xor_convolution.cpp` | XOR convolution |
|  | `shift_of_sampling_points_of_polynomial.cpp` | 等間隔の多項式評価点のシフト（ラグランジュ補間） |
|  | `polynomial_interpolation.cpp` | 多項式補間（ラグランジュ補間） |
|  | `lagrange_interpolation.cpp` | 等間隔のラグランジュ補間・一点評価 |
| 幾何 | `point.cpp` | 二次元の点 |
|  | `dot.cpp` | 内積 |
|  | `cross.cpp` | 外積 |
|  | `ccw.cpp` | 回転方向の判定 |
|  | `convex_hull.cpp` | 凸包構築 |
|  | `segments_intersect.cpp` | 線分交差判定 |
|  | `polar_angle_sort.cpp` | 偏角順ソート |
|  | `convex_hull_pairs.cpp` | 凸包構築 |
|  | `rectangle_union_area.cpp` | 長方形の和集合の面積 |
