
#pragma once

#include <bits/stdc++.h>
using namespace std;

// Dijkstra: startから各頂点への最短距離を返す。
// 到達できない頂点の距離は INF。
using ll = long long;
const ll INF = (1LL << 60);

vector<ll> dijkstra(
    const vector<vector<pair<int, ll>>>& G,
    int start
) {
    int N = G.size();

    vector<ll> dist(N, INF);

    // {距離, 頂点}
    priority_queue<
        pair<ll, int>,
        vector<pair<ll, int>>,
        greater<pair<ll, int>>
    > que;

    dist[start] = 0;
    que.push({0, start});

    while (!que.empty()) {
        auto [d, v] = que.top();
        que.pop();

        if (d > dist[v]) continue;

        for (auto [nv, cost] : G[v]) {
            if (dist[nv] <= dist[v] + cost) continue;

            dist[nv] = dist[v] + cost;
            que.push({dist[nv], nv});
        }
    }

    return dist;
}
