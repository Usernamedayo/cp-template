
#pragma once

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct SegmentTree {
    int n;
    vector<ll> seg;

    // 初期化
    SegmentTree(int sz) {
        n = 1;
        while (n < sz) n *= 2;

        seg.assign(2 * n, 0);
    }

    // 配列aから構築
    SegmentTree(const vector<ll>& a) {
        int sz = a.size();

        n = 1;
        while (n < sz) n *= 2;

        seg.assign(2 * n, 0);

        for (int i = 0; i < sz; i++) {
            seg[n + i] = a[i];
        }

        for (int i = n - 1; i >= 1; i--) {
            seg[i] = seg[2 * i] + seg[2 * i + 1];
        }
    }

    // pos番目の値をxに変更
    void set_val(int pos, ll x) {
        pos += n;
        seg[pos] = x;

        while (pos > 1) {
            pos /= 2;
            seg[pos] = seg[2 * pos] + seg[2 * pos + 1];
        }
    }

    // 半開区間[l, r)の和
    ll query(int l, int r) {
        ll res = 0;

        l += n;
        r += n;

        while (l < r) {
            if (l & 1) res += seg[l++];
            if (r & 1) res += seg[--r];

            l /= 2;
            r /= 2;
        }

        return res;
    }
};
