/**
 * Author: Igor Markelov
 * Date: 2022-11-05
 * Source: http://codeforces.com/blog/entry/60737
 * Description: Hash map with mostly the same API as unordered\_map, but
 * \tilde 3x faster. Uses 1.5x memory. Initial capacity must be a power of
 * 2 (if provided).
 */

#include <ext/pb_ds/assoc_container.hpp> /** keep-include */
#include <ext/pb_ds/tree_policy.hpp>     /** keep-include */
using namespace __gnu_pbds;

const int RANDOM =
    chrono::high_resolution_clock::now().time_since_epoch().count();
struct hasher {
    int operator()(int x) const { return x ^ RANDOM; }
};

gp_hash_table<int, int, hasher> table;

template <class K, class V>
using ht =
    gp_hash_table<K, V, hash<K>, equal_to<K>, direct_mask_range_hashing<>,
                  linear_probe_fn<>,
                  hash_standard_resize_policy<hash_exponential_size_policy<>,
                                              hash_load_check_resize_trigger<>, true>>;

// or ht<int, null_type> g({}, {}, {}, {}, {1 << 16}); size should be power of 2

int main() {
	ht<int, null_type> g;
	g.resize(5);
	cout << g.get_actual_size() << "\n";  // 8
	cout << g.size() << "\n";             // 0
}