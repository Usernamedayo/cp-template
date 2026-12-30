
#pragma once

#include <bits/stdc++.h>
using namespace std;

// 座標圧縮
template <class T>
vector<int> coordinate_compression(const vector<T>& A) {
    vector<T> vals = A;

    // ソートして重複を削除
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    // 各要素を圧縮後の番号に変換
    vector<int> res(A.size());

    for (int i = 0; i < (int)A.size(); i++) {
        res[i] = lower_bound(
            vals.begin(), vals.end(), A[i]
        ) - vals.begin();
    }

    return res;
}
