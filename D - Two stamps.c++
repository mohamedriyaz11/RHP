
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<pair<int,int>> s(n), t(m);

    for(int i = 0; i < n; i++) {
        cin >> s[i].first >> s[i].second;
    }

    set<pair<int,int>> target;

    for(int i = 0; i < m; i++) {
        cin >> t[i].first >> t[i].second;
        target.insert(t[i]);
    }

    vector<pair<int,int>> ans;

    for(auto p : t) {
        int dr = p.first - s[0].first;
        int dc = p.second - s[0].second;

        set<pair<int,int>> covered;

        for(auto x : s) {
            pair<int,int> q = {x.first + dr, x.second + dc};

            if(target.count(q)) {
                covered.insert(q);
            }
        }

        if((int)covered.size() == n) {
            if(covered.size() == target.size()) {
                cout << 1 << '\n';
                cout << dr << " " << dc << '\n';
                return 0;
            }
        }

        auto it = find_if(t.begin(), t.end(), [&](auto x) {
            return !covered.count(x);
        });

        if(it == t.end()) continue;

        int dr2 = it->first - s[0].first;
        int dc2 = it->second - s[0].second;

        set<pair<int,int>> result = covered;

        for(auto x : s) {
            result.insert({x.first + dr2, x.second + dc2});
        }

        if(result == target) {
            cout << 2 << '\n';
            cout << dr << " " << dc << '\n';
            cout << dr2 << " " << dc2 << '\n';
            return 0;
        }
    }

    cout << -1 << '\n';

    return 0;
}