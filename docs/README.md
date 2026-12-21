# APIリファレンス

[検証状況・ソースコード付きのWeb版](https://achapi.github.io/CppLibrary/)

コンストラクタ・関数単位の宣言、仕様、制約、計算量、使用例を掲載しています。

## アルゴリズム

- [転倒数](algorithm/inversion_count.md) — `algorithm/inversion_count.cpp`
- [最長増加部分列](algorithm/longest_increasing_subsequence.md) — `algorithm/longest_increasing_subsequence.cpp`

## データ構造

- [二進トライ木・多重集合](data_structure/BinaryTrie.md) — `data_structure/BinaryTrie.cpp`
- [暗黙的Treap](data_structure/ImplicitTreap.md) — `data_structure/ImplicitTreap.cpp`
- [Li Chao木・座標圧縮](data_structure/LiChaoTree.md) — `data_structure/LiChaoTree.cpp`
- [Li Chao木・オンライン](data_structure/LiChaoTree_online.md) — `data_structure/LiChaoTree_online.cpp`
- [セグメント木ビーツ](data_structure/SegmentTreeBeats.md) — `data_structure/SegmentTreeBeats.cpp`
- [二進トライ木](data_structure/binary_trie.md) — `data_structure/binary_trie.cpp`
- [二次元座標圧縮](data_structure/coordinate_compression_2d.md) — `data_structure/coordinate_compression_2d.cpp`
- [双対セグメント木](data_structure/dual_segment_tree.md) — `data_structure/dual_segment_tree.cpp`
- [実験用双対セグメント木](data_structure/experimental_dual_segment_tree.md) — `data_structure/experimental_dual_segment_tree.cpp`
- [Moのアルゴリズム](data_structure/mo.md) — `data_structure/mo.cpp`
- [点加算・長方形和](data_structure/point_add_rectangle_sum.md) — `data_structure/point_add_rectangle_sum.cpp`
- [二次元累積和](data_structure/prefix_sum_2d.md) — `data_structure/prefix_sum_2d.cpp`
- [区間アフィン変換・区間和](data_structure/range_affine_range_sum.md) — `data_structure/range_affine_range_sum.cpp`
- [区間等差数列加算](data_structure/range_arithmetic_progression_add.md) — `data_structure/range_arithmetic_progression_add.cpp`
- [スパーステーブル](data_structure/sparse_table.md) — `data_structure/sparse_table.cpp`
- [ウェーブレット行列](data_structure/wavelet_matrix.md) — `data_structure/wavelet_matrix.cpp`
- [重み付きUnion-Find](data_structure/weighted_union_find.md) — `data_structure/weighted_union_find.cpp`

## 幾何

- [3点の回転方向](geometry/ccw.md) — `geometry/ccw.cpp`
- [凸包](geometry/convex_hull.md) — `geometry/convex_hull.cpp`
- [凸包・座標ペア版](geometry/convex_hull_pairs.md) — `geometry/convex_hull_pairs.cpp`
- [外積](geometry/cross.md) — `geometry/cross.cpp`
- [内積](geometry/dot.md) — `geometry/dot.cpp`
- [ユークリッド距離](geometry/euclidean_distance.md) — `geometry/euclidean_distance.cpp`
- [直線の交点](geometry/line_intersection.md) — `geometry/line_intersection.cpp`
- [二次元の点](geometry/point.md) — `geometry/point.cpp`
- [偏角ソート](geometry/polar_angle_sort.md) — `geometry/polar_angle_sort.cpp`
- [長方形の和集合の面積](geometry/rectangle_union_area.md) — `geometry/rectangle_union_area.cpp`
- [座標回転](geometry/rotate_point.md) — `geometry/rotate_point.cpp`
- [線分交差判定](geometry/segments_intersect.md) — `geometry/segments_intersect.cpp`
- [線分交差判定・整数座標版](geometry/segments_intersect_int.md) — `geometry/segments_intersect_int.cpp`

## グラフ

- [ベルマンフォード法](graph/bellman_ford.md) — `graph/bellman_ford.cpp`
- [ベルマンフォード法・隣接リスト版](graph/bellman_ford_adjacency_list.md) — `graph/bellman_ford_adjacency_list.cpp`
- [橋と関節点](graph/bridges_and_articulation_points.md) — `graph/bridges_and_articulation_points.cpp`
- [ダイクストラ法](graph/dijkstra.md) — `graph/dijkstra.cpp`
- [ダイクストラ法・距離のみ](graph/dijkstra_distances.md) — `graph/dijkstra_distances.cpp`
- [有向グラフの閉路検出](graph/directed_cycle_detection.md) — `graph/directed_cycle_detection.cpp`
- [最小全域木](graph/minimum_spanning_tree.md) — `graph/minimum_spanning_tree.cpp`
- [経路復元](graph/restore_path.md) — `graph/restore_path.cpp`
- [トポロジカルソート](graph/topological_sort.md) — `graph/topological_sort.cpp`
- [重みなし最短経路の復元](graph/unweighted_shortest_path.md) — `graph/unweighted_shortest_path.cpp`
- [ワーシャルフロイド法](graph/warshall_floyd.md) — `graph/warshall_floyd.cpp`
- [ワーシャルフロイド法・行列の直接更新](graph/warshall_floyd_in_place.md) — `graph/warshall_floyd_in_place.cpp`

## 数学・数論

- [二項係数](math/binomial_coefficient.md) — `math/binomial_coefficient.cpp`
- [階乗・組合せ・順列](math/combinatorics.md) — `math/combinatorics.cpp`
- [整数除算の商列挙](math/enumerate_quotients.md) — `math/enumerate_quotients.cpp`
- [素因数分解](math/factorize.md) — `math/factorize.cpp`
- [高速素数判定](math/fast_primality_test.md) — `math/fast_primality_test.cpp`
- [高速素因数分解](math/fast_prime_factorization.md) — `math/fast_prime_factorization.cpp`
- [床関数の和](math/floor_sum.md) — `math/floor_sum.cpp`
- [形式的冪級数](math/formal_power_series.md) — `math/formal_power_series.cpp`
- [高速ウォルシュ・アダマール変換](math/fwht.md) — `math/fwht.cpp`
- [最大公約数畳み込み](math/gcd_convolution.md) — `math/gcd_convolution.cpp`
- [素数判定](math/is_prime.md) — `math/is_prime.cpp`
- [素数判定・符号付き整数版](math/is_prime_signed.md) — `math/is_prime_signed.cpp`
- [ラグランジュ補間・一点評価](math/lagrange_interpolation.md) — `math/lagrange_interpolation.cpp`
- [行列](math/matrix.md) — `math/matrix.cpp`
- [累乗剰余](math/modular_exponentiation.md) — `math/modular_exponentiation.cpp`
- [乗算剰余](math/mul_mod.md) — `math/mul_mod.cpp`
- [倍数メビウス変換](math/multiple_mobius.md) — `math/multiple_mobius.cpp`
- [倍数ゼータ変換](math/multiple_zeta.md) — `math/multiple_zeta.cpp`
- [ポラードのρ法・符号付き整数版](math/pollard.md) — `math/pollard.cpp`
- [ポラードのρ法](math/pollard_rho.md) — `math/pollard_rho.cpp`
- [多項式補間・ラグランジュ補間](math/polynomial_interpolation.md) — `math/polynomial_interpolation.cpp`
- [累乗剰余・符号なし整数版](math/pow_mod.md) — `math/pow_mod.cpp`
- [素数計数](math/prime_counting.md) — `math/prime_counting.cpp`
- [線形ふるいによる素数列挙](math/primes.md) — `math/primes.cpp`
- [乱数生成](math/random_number_generator.md) — `math/random_number_generator.cpp`
- [多項式の評価点シフト・ラグランジュ補間](math/shift_of_sampling_points_of_polynomial.md) — `math/shift_of_sampling_points_of_polynomial.cpp`
- [エラトステネスのふるい](math/sieve_of_eratosthenes.md) — `math/sieve_of_eratosthenes.cpp`
- [第一種スターリング数](math/stirling_numbers_first_kind.md) — `math/stirling_numbers_first_kind.cpp`
- [排他的論理和畳み込み](math/xor_convolution.md) — `math/xor_convolution.cpp`

## 文字列

- [回文の列挙](string/enumerate_palindromes.md) — `string/enumerate_palindromes.cpp`
- [最長共通接頭辞配列](string/lcp_array.md) — `string/lcp_array.cpp`
- [奇数長の回文半径](string/manacher_odd.md) — `string/manacher_odd.cpp`
- [接頭辞関数・KMP法の前処理](string/prefix_function.md) — `string/prefix_function.cpp`
- [逆ポーランド記法](string/reverse_polish_notation.md) — `string/reverse_polish_notation.cpp`
- [ローリングハッシュ](string/rolling_hash.md) — `string/rolling_hash.cpp`
- [二次元ローリングハッシュ](string/rolling_hash_2d.md) — `string/rolling_hash_2d.cpp`
- [ランレングス圧縮](string/run_length_encoding.md) — `string/run_length_encoding.cpp`
- [接尾辞配列](string/suffix_array.md) — `string/suffix_array.cpp`
- [接尾辞オートマトン](string/suffix_automaton.md) — `string/suffix_automaton.cpp`
- [トライ木・文字列の多重集合](string/trie.md) — `string/trie.cpp`
- [Zアルゴリズム](string/z_algorithm.md) — `string/z_algorithm.cpp`
- [Zアルゴリズム・文字列版](string/z_algorithm_string.md) — `string/z_algorithm_string.cpp`

## 木

- [重軽分解・非再帰版](tree/HLD.md) — `tree/HLD.cpp`
- [重軽分解](tree/heavy_light_decomposition.md) — `tree/heavy_light_decomposition.cpp`
- [最小共通祖先](tree/lowest_common_ancestor.md) — `tree/lowest_common_ancestor.cpp`
- [木の直径](tree/tree_diameter.md) — `tree/tree_diameter.cpp`

## 全探索・補助

- [ポリオミノ列挙](utility/enumerate_polyominoes.md) — `utility/enumerate_polyominoes.cpp`
- [グループ分け](utility/group_partitions.md) — `utility/group_partitions.cpp`
- [じゃんけん](utility/rock_paper_scissors.md) — `utility/rock_paper_scissors.cpp`

## 提出用テンプレート

- [提出用テンプレート](template/submission_template.md) — `template/submission_template.cpp`

## その他

- [マンハッタン距離の分布](manhattan_distance_distribution.md) — `manhattan_distance_distribution.cpp`
