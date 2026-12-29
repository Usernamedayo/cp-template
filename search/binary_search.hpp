
#pragma once

#include <bits/stdc++.h>
using namespace std;

// 条件を満たす最小の整数を求める。
// ok: 条件を満たす側
// ng: 条件を満たさない側
// ok側とng側の間に境界があることが前提。
template <class F>
long long binary_search_int(
    long long ok,
    long long ng,
    F check
) {
    while (abs(ok - ng) > 1) {
        long long mid = ok + (ng - ok) / 2;

        if (check(mid)) {
            ok = mid;
        } else {
            ng = mid;
        }
    }

    return ok;
}
