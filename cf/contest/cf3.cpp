#include <bits/stdc++.h>
using namespace std;

vector<int> parent, Rank;

int find(int x) {
    if (parent[x] == x)
        return x;
    return parent[x] = find(parent[x]);
}

void unite(int a, int b) {
    a = find(a);
    b = find(b);

    if (a == b)
        return;

    if (Rank[a] < Rank[b])
        swap(a, b);

    parent[b] = a;

    if (Rank[a] == Rank[b])
        Rank[a]++;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, x, y;
        cin >> n >> x >> y;

        vector<int> p(n + 1);

        for (int i = 1; i <= n; i++)
            cin >> p[i];

        parent.resize(n + 1);
        Rank.assign(n + 1, 0);

        for (int i = 1; i <= n; i++)
            parent[i] = i;

        for (int i = 1; i + x <= n; i++)
            unite(i, i + x);

        for (int i = 1; i + y <= n; i++)
            unite(i, i + y);

        bool flag = true;

        for (int i = 1; i <= n; i++) {
            if (find(i) != find(p[i])) {
                flag = false;
                break;
            }
        }

        if (flag)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}