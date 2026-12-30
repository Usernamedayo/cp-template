
#pragma once

#include <bits/stdc++.h>
using namespace std;

#include "fenwick_tree.hpp"

// 転倒数を求める
template <class T>
long long inversion_number(const vector<T>& A) {
    int N = A.size();

    // 座標圧縮
    vector<T> vals = A;
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    FenwickTree fw(vals.size());

    long long ans = 0;

    for (int i = 0; i < N; i++) {
        int x = lower_bound(
            vals.begin(), vals.end(), A[i]
        ) - vals.begin();

        // これまでに登場した、自分より大きい値の個数
        ans += fw.sum(x + 1, vals.size());

        // 今の値を追加
        fw.add(x, 1);
    }

    return ans;
}
