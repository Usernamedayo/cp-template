
#pragma once

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct PrefixSum {
    int n;
    vector<ll> sum;

    // 配列aの累積和を構築
    PrefixSum(const vector<ll>& a) {
        n = a.size();
        sum.assign(n + 1, 0);

        for (int i = 0; i < n; i++) {
            sum[i + 1] = sum[i] + a[i];
        }
    }

    // 半開区間 [l, r) の和を返す
    ll query(int l, int r) {
        return sum[r] - sum[l];
    }
};
